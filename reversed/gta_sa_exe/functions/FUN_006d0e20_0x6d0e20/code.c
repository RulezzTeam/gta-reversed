/*
 * Decompiled function
 * Entry address: 0x6d0e20
 * Signature: undefined FUN_006d0e20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004c8460 @ 0x4c8460 | (global)
 * CALLEE: FUN_006a2f30 @ 0x6a2f30 | (global)
 * TYPE: int | int
 */

void FUN_006d0e20(void)

{
  int in_ECX;
  
  (**(code **)(DAT_00c97b24 + 0x20))(0x14,2);
  FUN_004c8460(*(undefined4 *)(in_ECX + 0x18));
  if (*(int *)(in_ECX + 0x590) == 0) {
    FUN_006a2f30((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)]);
  }
  return;
}

