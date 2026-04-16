/*
 * Decompiled function
 * Entry address: 0x146885c
 * Signature: int _vsprintf(char * _Dest, char * _Format, va_list _Args)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0146a49b @ 0x146a49b | (global)
 * CALLEE: __flsbuf @ 0x146a2f7 | (global)
 * TYPE: char * | char
 * TYPE: typedef va_list char * | typedef va_list char
 * TYPE: int | int
 * TYPE: typedef FILE _iobuf | typedef FILE _iobuf
 */

/* Library Function - Single Match
    _vsprintf
   
   Library: Visual Studio 2003 Release */

int __cdecl _vsprintf(char *_Dest,char *_Format,va_list _Args)

{
  int iVar1;
  FILE FStack_24;
  
  FStack_24._cnt = 0x7fffffff;
  FStack_24._flag = 0x42;
  FStack_24._base = _Dest;
  FStack_24._ptr = _Dest;
  iVar1 = FUN_0146a49b(&FStack_24,_Format,_Args);
  if (_Dest != (char *)0x0) {
    FStack_24._cnt = FStack_24._cnt + -1;
    if (FStack_24._cnt < 0) {
      __flsbuf(0,&FStack_24);
    }
    else {
      *FStack_24._ptr = '\0';
    }
  }
  return iVar1;
}

