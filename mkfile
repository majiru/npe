</$objtype/mkfile

LIBS=\
	libnpe\
	libnpe_portmidi\
	libnpe_pthread\
	libnpe_sdl2\
	libnpe_sdl3\
	libnpe_rtmidi\

default:VQ:
	mk all

%:VQ:
	for (i in $LIBS) @{
		cd $i && mk $target
	}

nuke:VQ: nukeheaders

install:VQ: installheaders

nukeheaders:VQ:
	rm -rf /sys/include/npe

installheaders:VQ:
	mkdir -p /sys/include/npe && dircp include/npe /sys/include/npe
