/*
 * Decompiled function
 * Entry address: 0x4c83e0
 * Signature: undefined FUN_004c83e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00732370 @ 0x732370 | (global)
 * CALLEE: FUN_0074c790 @ 0x74c790 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

int FUN_004c83e0(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  if ((*(byte *)(param_1 + 2) & 4) != 0) {
    uVar1 = FUN_00732370(param_1);
    if ((uVar1 & 0x1000) != 0) {
      FUN_0074c790(*(undefined4 *)(param_1 + 0x18),&LAB_004c83b0,param_2);
    }
    FUN_0074c790(*(undefined4 *)(param_1 + 0x18),&LAB_004c8220,param_2);
  }
  return param_1;
}

