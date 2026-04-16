/*
 * Decompiled function
 * Entry address: 0x61adf0
 * Signature: undefined FUN_0061adf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d4410 @ 0x4d4410 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_0061adf0(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x44) == 0) {
    uVar1 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(in_ECX + 0x10),
                         *(undefined4 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0x48));
  }
  else {
    uVar1 = FUN_004d4410(*(undefined4 *)(param_1 + 0x18),*(int *)(in_ECX + 0x44),
                         *(undefined4 *)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x48));
  }
  *(undefined4 *)(in_ECX + 8) = uVar1;
  FUN_004cebe0(&LAB_0061a8a0,in_ECX);
  return;
}

