/*
 * Decompiled function
 * Entry address: 0x8244f6
 * Signature: undefined fast_error_exit(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __FF_MSGBANNER @ 0x82d6c1 | (global)
 * CALLEE: FUN_0082d520 @ 0x82d520 | (global)
 * CALLEE: ___crtExitProcess @ 0x823afe | (global)
 * TYPE: undefined4 | undefined4
 */

/* Library Function - Single Match
    _fast_error_exit
   
   Library: Visual Studio 2003 Release */

void __cdecl fast_error_exit(undefined4 param_1)

{
  if (DAT_00c9ac58 == 1) {
    __FF_MSGBANNER();
  }
  FUN_0082d520(param_1);
  ___crtExitProcess(0xff);
  return;
}

