/*
 * Decompiled function
 * Entry address: 0x14b333d
 * Signature: int __setargv(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ___initmbctable @ 0x14b534a | (global)
 * CALLEE: ? @ (const, 0x5138244c, 4) | (global)
 * CALLEE: parse_cmdline @ 0x14b31d1 | (global)
 * CALLEE: _malloc @ 0x14b0366 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setargv
   
   Library: Visual Studio 2003 Release */

int __cdecl __setargv(void)

{
  void *pvVar1;
  int iVar2;
  int in_ECX;
  int iStack_8;
  
  iStack_8 = in_ECX;
  if (DAT_0041dbf4 == 0) {
    ___initmbctable();
  }
  DAT_0041c7b4 = 0;
  (*(code *)0x5138244c)(0,&LAB_0041c6b0,0x104);
  _DAT_0041c64c = &LAB_0041c6b0;
  parse_cmdline(0,&iStack_8);
  pvVar1 = _malloc(in_ECX + iStack_8 * 4);
  if (pvVar1 == (void *)0x0) {
    iVar2 = -1;
  }
  else {
    parse_cmdline(pvVar1,&iStack_8);
    _DAT_0041c630 = iStack_8 + -1;
    iVar2 = 0;
    _DAT_0041c634 = pvVar1;
  }
  return iVar2;
}

