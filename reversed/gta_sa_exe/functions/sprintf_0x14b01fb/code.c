/*
 * Decompiled function
 * Entry address: 0x14b01fb
 * Signature: int _sprintf(char * _Dest, char * _Format, ...)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014b174a @ 0x14b174a | (global)
 * CALLEE: __flsbuf @ 0x14b212a | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: typedef FILE _iobuf | typedef FILE _iobuf
 */

/* Library Function - Single Match
    _sprintf
   
   Library: Visual Studio 2003 Release */

int __cdecl _sprintf(char *_Dest,char *_Format,...)

{
  int iVar1;
  FILE FStack_24;
  
  FStack_24._cnt = 0x7fffffff;
  FStack_24._flag = 0x42;
  FStack_24._base = _Dest;
  FStack_24._ptr = _Dest;
  iVar1 = FUN_014b174a(&FStack_24,_Format,&stack0x0000000c);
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

