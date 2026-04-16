/*
 * Decompiled function
 * Entry address: 0x637520
 * Signature: undefined FUN_00637520(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d4410 @ 0x4d4410 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * CALLEE: FUN_005e5320 @ 0x5e5320 | (global)
 * CALLEE: FUN_005ded10 @ 0x5ded10 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: byte * | byte
 */

void FUN_00637520(int param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) == 0) {
    uVar2 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(in_ECX + 8),
                         *(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x18));
  }
  else {
    uVar2 = FUN_004d4410(*(undefined4 *)(param_1 + 0x18),*(int *)(in_ECX + 0x10),
                         *(undefined4 *)(in_ECX + 0x14));
  }
  *(undefined4 *)(in_ECX + 0x24) = uVar2;
  FUN_004cebe0(&LAB_0062fc10,in_ECX);
  pbVar1 = (byte *)(*(int *)(in_ECX + 0x24) + 0x2e);
  *pbVar1 = *pbVar1 & 0xf7;
  if (0.0 < *(float *)(in_ECX + 0x1c)) {
    *(undefined4 *)(*(int *)(in_ECX + 0x24) + 0x24) = *(undefined4 *)(in_ECX + 0x1c);
  }
  FUN_005e5320();
  *(undefined4 *)(param_1 + 0x540) = 0;
  FUN_005ded10();
  *(undefined4 *)(param_1 + 0x750) = DAT_00b7cb84;
  return;
}

