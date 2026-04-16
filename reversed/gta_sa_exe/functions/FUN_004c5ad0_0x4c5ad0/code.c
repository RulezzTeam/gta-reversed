/*
 * Decompiled function
 * Entry address: 0x4c5ad0
 * Signature: undefined4 FUN_004c5ad0(int param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

undefined4 __cdecl FUN_004c5ad0(int param_1)

{
  uint in_EAX;
  
  if ((int *)(&DAT_00a9b0c8)[param_1] != (int *)0x0) {
    in_EAX = (**(code **)(*(int *)(&DAT_00a9b0c8)[param_1] + 0x10))();
    if (((char)in_EAX == '\x06') && (*(int *)((&DAT_00a9b0c8)[param_1] + 0x3c) == 6)) {
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

