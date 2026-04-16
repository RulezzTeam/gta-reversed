/*
 * Decompiled function
 * Entry address: 0x7c77a0
 * Signature: undefined4 FUN_007c77a0(int param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007c8b10 @ 0x7c8b10 | (global)
 * TYPE: int | int
 */

undefined4 __cdecl FUN_007c77a0(int param_1)

{
  if (*(int *)(param_1 + 0x3c) != 0) {
    (**(code **)(DAT_00c97b24 + 0x138))(*(int *)(param_1 + 0x3c));
  }
  FUN_007c8b10(param_1);
  (**(code **)(DAT_00c97b24 + 0x148))(DAT_00c978b8,param_1);
  return 0;
}

