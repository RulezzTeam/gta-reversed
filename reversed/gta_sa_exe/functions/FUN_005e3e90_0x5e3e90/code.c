/*
 * Decompiled function
 * Entry address: 0x5e3e90
 * Signature: undefined FUN_005e3e90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00823820 @ 0x823820 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005e3e90(void)

{
  float fVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  float10 fVar4;
  
  uVar2 = *(uint *)(in_ECX + 0xfc);
  if (uVar2 != 0) {
LAB_005e3fdd:
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
  if (*(int *)(in_ECX + 0x480) == 0) {
    fVar1 = (*(float *)(in_ECX + 0x4c) * *(float *)(in_ECX + 0x4c) +
            *(float *)(in_ECX + 0x48) * *(float *)(in_ECX + 0x48) +
            *(float *)(in_ECX + 0x44) * *(float *)(in_ECX + 0x44)) * DAT_00b7cb5c * DAT_00b7cb5c;
    uVar2 = (uint)(ushort)((ushort)(fVar1 < 0.09) << 8 | (ushort)NAN(fVar1) << 10 |
                          (ushort)(fVar1 == 0.09) << 0xe);
    if (fVar1 < 0.09 != 0) goto LAB_005e3fdd;
  }
  fVar1 = SQRT(*(float *)(in_ECX + 0x4c) * *(float *)(in_ECX + 0x4c) +
               *(float *)(in_ECX + 0x48) * *(float *)(in_ECX + 0x48) +
               *(float *)(in_ECX + 0x44) * *(float *)(in_ECX + 0x44)) * DAT_00b7cb5c;
  if (*(int *)(in_ECX + 0x480) == 0) {
    FUN_00823820((double)(fVar1 * 5.0));
    uVar3 = FUN_00821b40();
  }
  else {
    if (*(int *)(in_ECX + 0x568) == 0) {
      fVar1 = fVar1 * 3.3333333;
      fVar4 = (float10)FUN_00823820((double)fVar1);
      if (fVar4 < (float10)_FUN_00858ca0) {
        uVar3 = FUN_00821b40();
        goto LAB_005e3fbe;
      }
    }
    else {
      fVar1 = fVar1 * 6.6666665;
      fVar4 = (float10)FUN_00823820((double)fVar1);
      if (fVar4 < (float10)4.0) {
        uVar3 = FUN_00821b40();
        goto LAB_005e3fbe;
      }
    }
    FUN_00823820((double)fVar1);
    uVar3 = FUN_00821b40();
  }
LAB_005e3fbe:
  if (*(int *)(in_ECX + 0x480) != 0) {
    return uVar3;
  }
  *(float *)(in_ECX + 0x9c) = *(float *)(in_ECX + 0x9c) + *(float *)(in_ECX + 0x9c);
  return uVar3;
}

