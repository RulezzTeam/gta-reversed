/*
 * Decompiled function
 * Entry address: 0x146cb64
 * Signature: int __setargv(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ___initmbctable @ 0x146fcc9 | (global)
 * CALLEE: ? @ (const, 0xc0950fc0, 4) | (global)
 * CALLEE: parse_cmdline @ 0x146c9f8 | (global)
 * CALLEE: _malloc @ 0x1469bb8 | (global)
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
  if (DAT_00427d6c == 0) {
    ___initmbctable();
  }
  DAT_00427854 = 0;
  (*(code *)0xc0950fc0)(0,&DAT_00427750,0x104);
  _DAT_004276ec = &DAT_00427750;
  parse_cmdline(0,&iStack_8);
  pvVar1 = _malloc(in_ECX + iStack_8 * 4);
  if (pvVar1 == (void *)0x0) {
    iVar2 = -1;
  }
  else {
    parse_cmdline(pvVar1,&iStack_8);
    _DAT_004276d0 = iStack_8 + -1;
    iVar2 = 0;
    _DAT_004276d4 = pvVar1;
  }
  return iVar2;
}

