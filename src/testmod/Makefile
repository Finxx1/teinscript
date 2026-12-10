.SUFFIXES: .cpp

all: testmod.dll

CFLAGS = /nologo /EHsc /W3 /I ../../include /Z7
LINKFLAGS = /NOLOGO /DLL /INCREMENTAL:NO /LIBPATH:../core/

!IFDEF DEBUG
LINKFLAGS = /DEBUG $(LINKFLAGS)
!ENDIF

OBJS = main.obj
LIBS = teinmodcore.lib

testmod.dll: $(OBJS)
	link $(LINKFLAGS) /OUT:testmod.dll $(OBJS) $(LIBS)

.cpp.obj:
	$(CC) $(CFLAGS) /c /Fo:$@ $<