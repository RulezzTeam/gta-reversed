/*
 * Decompiled function
 * Entry address: 0x6a4af0
 * Signature: undefined FUN_006a4af0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0055e5c0 @ 0x55e5c0 | (global)
 * CALLEE: FUN_005429f0 @ 0x5429f0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: uint * | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006a4af0(uint *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int in_ECX;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (1.0 <= *(float *)(in_ECX + 0x7d4)) {
LAB_006a4b24:
    if (*(float *)(in_ECX + 0x7d8) < 1.0) {
      iVar3 = FUN_0055e5c0(*(undefined1 *)(in_ECX + 0x773));
      if (iVar3 == 4) goto LAB_006a4baa;
    }
    if (*(float *)(in_ECX + 0x7dc) < 1.0) {
      iVar3 = FUN_0055e5c0(*(undefined1 *)(in_ECX + 0x79f));
      if (iVar3 == 4) goto LAB_006a4baa;
    }
    if (1.0 <= *(float *)(in_ECX + 0x7e0)) goto LAB_006a4d88;
    iVar3 = FUN_0055e5c0(*(undefined1 *)(in_ECX + 0x7cb));
    if (iVar3 != 4) goto LAB_006a4d88;
  }
  else {
    iVar3 = FUN_0055e5c0(*(undefined1 *)(in_ECX + 0x747));
    if (iVar3 != 4) goto LAB_006a4b24;
  }
LAB_006a4baa:
  if ((*(short *)(in_ECX + 0x22) != 0x1b9) && (*(short *)(in_ECX + 0x22) != 0x1b0)) {
    iVar3 = *(int *)(in_ECX + 0x14);
    fVar1 = *(float *)(in_ECX + 0x44) * *(float *)(iVar3 + 0x20) +
            *(float *)(in_ECX + 0x48) * *(float *)(iVar3 + 0x24) +
            *(float *)(in_ECX + 0x4c) * *(float *)(iVar3 + 0x28);
    uStack_24 = *(float *)(in_ECX + 0x44) - fVar1 * *(float *)(iVar3 + 0x20);
    uStack_20 = *(float *)(in_ECX + 0x48) - fVar1 * *(float *)(iVar3 + 0x24);
    uStack_1c = *(float *)(in_ECX + 0x4c) - fVar1 * *(float *)(iVar3 + 0x28);
    fVar1 = uStack_24 * uStack_24 + uStack_20 * uStack_20 + uStack_1c * uStack_1c;
    if (fVar1 <= 0.09) {
      fVar1 = 0.005;
      *(byte *)(in_ECX + 0x868) = *(byte *)(in_ECX + 0x868) | 0x40;
    }
    else {
      fVar1 = SQRT(fVar1);
      fVar2 = 1.0 / fVar1;
      uStack_24 = fVar2 * uStack_24 * 0.3;
      uStack_20 = uStack_20 * 0.3 * fVar2;
      uStack_1c = uStack_1c * 0.3 * fVar2;
      fVar1 = 1.0 - (fVar1 + fVar1);
      if (fVar1 < 0.2) {
        fVar1 = 0.2;
      }
      fVar1 = fVar1 * 0.005;
    }
    if ((*(uint *)(in_ECX + 0x38c) & 0x200000) == 0) {
      if ((*(uint *)(in_ECX + 0x38c) & 0x100000) != 0) {
        fVar1 = fVar1 * 0.6;
      }
    }
    else {
      fVar1 = fVar1 * 0.3;
    }
    if (0.2 < DAT_00c81308) {
      fVar1 = (1.2 - DAT_00c81308) * fVar1;
    }
    fVar1 = -(DAT_00b7cb5c * *(float *)(in_ECX + 0x8c) * fVar1);
    FUN_005429f0(uStack_24 * fVar1,uStack_20 * fVar1,uStack_1c * fVar1);
    *param_1 = *param_1 | 8;
    return;
  }
LAB_006a4d88:
  if ((((((*(float *)(in_ECX + 0x7d4) < 1.0) && (*(char *)(in_ECX + 0x747) == -0x4e)) ||
        ((*(float *)(in_ECX + 0x7d8) < 1.0 && (*(char *)(in_ECX + 0x773) == -0x4e)))) ||
       ((*(float *)(in_ECX + 0x7dc) < 1.0 && (*(char *)(in_ECX + 0x79f) == -0x4e)))) ||
      ((*(float *)(in_ECX + 0x7e0) < 1.0 && (*(char *)(in_ECX + 0x7cb) == -0x4e)))) &&
     ((*(short *)(in_ECX + 0x22) != 0x1b9 && (*(short *)(in_ECX + 0x22) != 0x1b0)))) {
    iVar3 = *(int *)(in_ECX + 0x14);
    fVar1 = *(float *)(in_ECX + 0x44) * *(float *)(iVar3 + 0x20) +
            *(float *)(in_ECX + 0x48) * *(float *)(iVar3 + 0x24) +
            *(float *)(in_ECX + 0x4c) * *(float *)(iVar3 + 0x28);
    fVar2 = -(DAT_00b7cb5c * *(float *)(in_ECX + 0x8c) * _DAT_008d34ac);
    FUN_005429f0((*(float *)(in_ECX + 0x44) - fVar1 * *(float *)(iVar3 + 0x20)) * fVar2,
                 (*(float *)(in_ECX + 0x48) - fVar1 * *(float *)(iVar3 + 0x24)) * fVar2,
                 (*(float *)(in_ECX + 0x4c) - fVar1 * *(float *)(iVar3 + 0x28)) * fVar2);
  }
  return;
}

