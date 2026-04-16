/*
 * Decompiled function
 * Entry address: 0x732680
 * Signature: undefined FUN_00732680(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00749b70 @ 0x749b70 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_00732680(int param_1,undefined4 param_2)

{
  if ((*(byte *)(param_1 + 0x12) & 4) != 0) {
    (**(code **)(DAT_00c97b24 + 0x20))(0xb,2);
  }
  FUN_00749b70(param_2,FUN_00732660,&stack0x0000000c);
  if ((*(byte *)(param_1 + 0x12) & 4) != 0) {
    (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
  }
  return;
}

