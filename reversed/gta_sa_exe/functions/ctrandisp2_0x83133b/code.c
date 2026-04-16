/*
 * Decompiled function
 * Entry address: 0x83133b
 * Signature: undefined __ctrandisp2(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __fload @ 0x831504 | (global)
 * CALLEE: __trandisp2 @ 0x828d27 | (global)
 * CALLEE: FUN_00831383 @ 0x831383 | (global)
 * TYPE: undefined4 | undefined4
 */

/* Library Function - Single Match
    __ctrandisp2
   
   Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2005, Visual Studio 2008 */

void __ctrandisp2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __fload(param_1,param_2);
  __fload(param_3,param_4);
  __trandisp2();
  FUN_00831383();
  return;
}

