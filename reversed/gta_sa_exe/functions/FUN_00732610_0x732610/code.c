/*
 * Decompiled function
 * Entry address: 0x732610
 * Signature: undefined FUN_00732610(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00732480 @ 0x732480 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_00732610(int param_1,undefined4 param_2,undefined4 param_3)

{
  if ((*(byte *)(param_1 + 0x12) & 4) != 0) {
    (**(code **)(DAT_00c97b24 + 0x20))(0xb,2);
  }
  FUN_00732480(param_2,param_3);
  if ((*(byte *)(param_1 + 0x12) & 4) != 0) {
    (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
  }
  return;
}

