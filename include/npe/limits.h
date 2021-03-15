#ifndef _limits_h_
#define _limits_h_

#define INT16_MAX 0x7fff
#define INT16_MIN ((int16_t)0x8000)
#define INT64_MIN ((int64_t)0x8000000000000000ULL)
#define INT32_MAX 0x7fffffff
#define INT_MAX INT32_MAX
#define INT32_MIN (-INT32_MAX-1)
#define INT_MIN INT32_MIN
#define SHRT_MAX 0x7fff
#define SHRT_MIN (-SHRT_MAX-1)
#define SIZE_MAX 0xffffffffU
#define UINT32_MAX 0xffffffffU
#define UINT_MAX UINT32_MAX
#define UINT64_MAX 0xffffffffffffffffULL

#endif
