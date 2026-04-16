/*
 * Decompiled function
 * Entry address: 0x4c5400
 * Signature: undefined FUN_004c5400(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f0dc0 @ 0x7f0dc0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_004c5400(int param_1,undefined4 param_2)

{
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_2;
  uStack_4 = 0;
  FUN_007f0dc0(*(undefined4 *)(param_1 + 4),FUN_004c52a0,&uStack_8);
  return uStack_4;
}

