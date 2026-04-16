/*
 * Decompiled function
 * Entry address: 0x4c7bd0
 * Signature: undefined FUN_004c7bd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00732370 @ 0x732370 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

undefined4 FUN_004c7bd0(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00732370(param_1);
  if ((uVar1 & 1) != 0) {
    *param_2 = param_1;
    return param_1;
  }
  uVar1 = FUN_00732370(param_1);
  if ((uVar1 & 2) != 0) {
    param_2[1] = param_1;
  }
  return param_1;
}

