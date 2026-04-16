/*
 * Decompiled function
 * Entry address: 0x82514c
 * Signature: char * __strdup(char * _Src)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strlen @ 0x826330 | (global)
 * CALLEE: _malloc @ 0x824257 | (global)
 * CALLEE: FUN_00826590 @ 0x826590 | (global)
 * TYPE: char * | char
 * TYPE: void * | void
 * TYPE: typedef size_t uint | typedef size_t uint
 */

/* Library Function - Single Match
    __strdup
   
   Library: Visual Studio 2003 Release */

char * __cdecl __strdup(char *_Src)

{
  size_t sVar1;
  void *pvVar2;
  char *pcVar3;
  
  if (_Src != (char *)0x0) {
    sVar1 = _strlen(_Src);
    pvVar2 = _malloc(sVar1 + 1);
    if (pvVar2 != (void *)0x0) {
      pcVar3 = (char *)FUN_00826590(pvVar2,_Src);
      return pcVar3;
    }
  }
  return (char *)0x0;
}

