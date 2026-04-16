/*
 * Decompiled function
 * Entry address: 0xd52bb0
 * Signature: undefined FUN_00d52bb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00d53a20 @ 0xd53a20 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 */

/* WARNING: Instruction at (ram,0x00d52c1e) overlaps instruction at (ram,0x00d52c1a)
    */

void FUN_00d52bb0(undefined4 param_1,undefined4 param_2)

{
  bool in_CF;
  bool in_ZF;
  
  if (in_CF || in_ZF) {
    FUN_00d53a20(param_1,param_2);
    return;
  }
  FUN_00d53a20(param_1,param_2);
  return;
}

