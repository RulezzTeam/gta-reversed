/*
 * Decompiled function
 * Entry address: 0x12aad25
 * Signature: int _sscanf(char * _Src, char * _Format, ...)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: __input @ 0x12ac1ed | (global)
 * TYPE: char * | char
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* Library Function - Single Match
    _sscanf
   
   Library: Visual Studio 2003 Release */

int __cdecl _sscanf(char *_Src,char *_Format,...)

{
  int iVar1;
  char *pcStack_24;
  size_t sStack_20;
  char *pcStack_1c;
  undefined4 uStack_18;
  
  uStack_18 = 0x49;
  pcStack_1c = _Src;
  pcStack_24 = _Src;
  sStack_20 = _strlen(_Src);
  iVar1 = __input(&pcStack_24,_Format,&stack0x0000000c);
  return iVar1;
}

