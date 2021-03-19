</$objtype/mkfile

LIBS=\
	libnpe\
	libnpe_pthread\
	libnpe_sdl2\

all clean:VQ:
	for (i in $LIBS) @{
		cd $i && mk $target
	}

nukeheaders:VQ:
	rm -rf /sys/include/npe

nuke:VQ: nukeheaders
	for (i in $LIBS) @{
		cd $i && mk $target
	}

installheaders:VQ:
	mkdir -p /sys/include/npe && dircp include/npe /sys/include/npe

install:VQ: installheaders
	for (i in $LIBS) @{
		cd $i && mk $target
	}
