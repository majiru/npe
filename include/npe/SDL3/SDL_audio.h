#ifndef _npe_SDL_audio_h_
#define _npe_SDL_audio_h_

/* FIXME: clean up old shit */

typedef enum SDL_AudioFormat {
	SDL_AUDIO_U8 = 1,
	SDL_AUDIO_S8,
	SDL_AUDIO_S16LE,
	SDL_AUDIO_S16BE,
	SDL_AUDIO_S32LE,
	SDL_AUDIO_S32BE,
	SDL_AUDIO_F32LE,
	SDL_AUDIO_F32BE, /* FIXME not supported */
	/* show me that BIG endian device of yours */
	SDL_AUDIO_S16 = SDL_AUDIO_S16LE,
	SDL_AUDIO_S32 = SDL_AUDIO_S32LE,
	SDL_AUDIO_F32 = SDL_AUDIO_F32LE,
} SDL_AudioFormat;

typedef struct SDL_AudioSpec SDL_AudioSpec;
typedef int SDL_AudioDeviceID;
typedef struct SDL_AudioStream SDL_AudioStream;

#pragma incomplete SDL_AudioStream

typedef void (*SDL_AudioStreamCallback)(void *userdata, SDL_AudioStream *stream, int additional_amount, int total_amount);

extern SDL_AudioDeviceID SDL_AUDIO_DEVICE_DEFAULT_PLAYBACK;
extern SDL_AudioDeviceID SDL_AUDIO_DEVICE_DEFAULT_RECORDING;

/* fuck this and fuck you */
//#define SDL_AUDIO_DEVICE_DEFAULT_PLAYBACK ((SDL_AudioDeviceID) 0xFFFFFFFFu)
//#define SDL_AUDIO_DEVICE_DEFAULT_RECORDING ((SDL_AudioDeviceID) 0xFFFFFFFEu)

struct SDL_AudioSpec {
    SDL_AudioFormat format;
    int channels;
    int freq;
};

int SDL_GetNumAudioDevices(int);

void SDL_LockAudioDevice(SDL_AudioDeviceID);
void SDL_UnlockAudioDevice(SDL_AudioDeviceID);

SDL_AudioDeviceID SDL_OpenAudioDevice(SDL_AudioDeviceID devid, const SDL_AudioSpec *spec);
void SDL_PauseAudioDevice(SDL_AudioDeviceID, SDL_bool);
void SDL_CloseAudioDevice(SDL_AudioDeviceID);

void SDL_PauseAudio(int pause_on);

typedef struct SDL_AudioCVT SDL_AudioCVT;
struct SDL_AudioCVT {
	SDL_AudioFormat src_format;
	SDL_AudioFormat dst_format;
	Uint8 *buf;
	int len;
	int len_mult;
};

int SDL_BuildAudioCVT(SDL_AudioCVT *cvt, SDL_AudioFormat src_format, Uint8 src_channels, int src_rate, SDL_AudioFormat dst_format, Uint8 dst_channels, int dst_rate);
int SDL_ConvertAudio(SDL_AudioCVT *cvt);

int SDL_GetAudioStreamAvailable(SDL_AudioStream *stream);
int SDL_GetAudioStreamData(SDL_AudioStream *stream, void *buf, int len);
bool SDL_PutAudioStreamData(SDL_AudioStream *stream, const void *buf, int len);
bool SDL_ResumeAudioStreamDevice(SDL_AudioStream *stream);
bool SDL_PauseAudioStreamDevice(SDL_AudioStream *stream);
SDL_AudioDeviceID* SDL_GetAudioRecordingDevices(int *count);
const char* SDL_GetAudioDeviceName(SDL_AudioDeviceID devid);
SDL_AudioDeviceID* SDL_GetAudioPlaybackDevices(int *count);
SDL_AudioStream* SDL_OpenAudioDeviceStream(SDL_AudioDeviceID devid, const SDL_AudioSpec *spec, SDL_AudioStreamCallback callback, void *userdata);
bool SDL_GetAudioDeviceFormat(SDL_AudioDeviceID devid, SDL_AudioSpec *spec, int *sample_frames);
bool SDL_SetAudioStreamFormat(SDL_AudioStream *stream, const SDL_AudioSpec *src_spec, const SDL_AudioSpec *dst_spec);
void SDL_DestroyAudioStream(SDL_AudioStream *stream);

#endif
