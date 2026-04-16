/*
 * Decompiled function
 * Entry address: 0x8314d1
 * Signature: undefined __ctrandisp1(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __fload @ 0x831504 | (global)
 * CALLEE: __trandisp1 @ 0x828cc0 | (global)
 * CALLEE: FUN_00831383 @ 0x831383 | (global)
 * TYPE: undefined4 | undefined4
 */

/* Library Function - Single Match
    __ctrandisp1
   
   Library: Visual Studio */

void __ctrandisp1(undefined4 param_1,undefined4 param_2)

{
  __fload(param_1,param_2);
  __trandisp1();
  FUN_00831383();
  return;
}

