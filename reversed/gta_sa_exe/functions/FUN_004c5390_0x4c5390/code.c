/*
 * Decompiled function
 * Entry address: 0x4c5390
 * Signature: undefined FUN_004c5390(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00732a20 @ 0x732a20 | (global)
 * CALLEE: FUN_007f0dc0 @ 0x7f0dc0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_004c5390(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_00732a20(param_1);
  if (0 < iVar1) {
    *(undefined4 *)(param_2 + iVar1 * 4) = param_1;
  }
  FUN_007f0dc0(param_1,FUN_004c5390,param_2);
  return param_1;
}

