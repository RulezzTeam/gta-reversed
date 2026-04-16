/*
 * Decompiled function
 * Entry address: 0x11602d8
 * Signature: int __setargv(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ___initmbctable @ 0x116377e | (global)
 * CALLEE: ? @ (ram, 0x155774e, 4) | (global)
 * CALLEE: parse_cmdline @ 0x116016c | (global)
 * CALLEE: _malloc @ 0x115b447 | (global)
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
  if (DAT_014256b4 == 0) {
    ___initmbctable();
  }
  DAT_014229a4 = 0;
  (*DAT_0155774e)(0,s_C__Program_Files_Rockstar_Games__014228a0,0x104);
  PTR_s_C__Program_Files_Rockstar_Games__01422824 = s_C__Program_Files_Rockstar_Games__014228a0;
  parse_cmdline(0,&iStack_8);
  pvVar1 = _malloc(in_ECX + iStack_8 * 4);
  if (pvVar1 == (void *)0x0) {
    iVar2 = -1;
  }
  else {
    parse_cmdline(pvVar1,&iStack_8);
    _DAT_01422808 = iStack_8 + -1;
    iVar2 = 0;
    _DAT_0142280c = pvVar1;
  }
  return iVar2;
}

