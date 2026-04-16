/*
 * Decompiled function
 * Entry address: 0x6b6d40
 * Signature: undefined FUN_006b6d40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0055e5c0 @ 0x55e5c0 | (global)
 * CALLEE: FUN_005429f0 @ 0x5429f0 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006b6d40(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int in_ECX;
  undefined4 uStack_10;
  
  if (*(float *)(in_ECX + 0x710) < 1.0) {
    iVar4 = FUN_0055e5c0(*(undefined1 *)(in_ECX + 0x683));
    if (iVar4 == 4) goto LAB_006b6dfa;
  }
  if (*(float *)(in_ECX + 0x714) < 1.0) {
    iVar4 = FUN_0055e5c0(*(undefined1 *)(in_ECX + 0x6af));
    if (iVar4 == 4) goto LAB_006b6dfa;
  }
  if (*(float *)(in_ECX + 0x718) < 1.0) {
    iVar4 = FUN_0055e5c0(*(undefined1 *)(in_ECX + 0x6db));
    if (iVar4 == 4) goto LAB_006b6dfa;
  }
  if (*(float *)(in_ECX + 0x71c) < 1.0) {
    iVar4 = FUN_0055e5c0(*(undefined1 *)(in_ECX + 0x707));
    if (iVar4 == 4) {
LAB_006b6dfa:
      iVar4 = *(int *)(in_ECX + 0x14);
      fVar1 = *(float *)(in_ECX + 0x44) * *(float *)(iVar4 + 0x20) +
              *(float *)(in_ECX + 0x48) * *(float *)(iVar4 + 0x24) +
              *(float *)(in_ECX + 0x4c) * *(float *)(iVar4 + 0x28);
      fVar2 = *(float *)(in_ECX + 0x44) - fVar1 * *(float *)(iVar4 + 0x20);
      fVar3 = *(float *)(in_ECX + 0x48) - fVar1 * *(float *)(iVar4 + 0x24);
      uStack_10 = *(float *)(in_ECX + 0x4c) - fVar1 * *(float *)(iVar4 + 0x28);
      if (0.3 < *(float *)(in_ECX + 0x49c)) {
        if (fVar2 * fVar2 + fVar3 * fVar3 + uStack_10 * uStack_10 < 0.09) {
          *param_1 = *param_1 + 4;
        }
        iVar4 = *(int *)(in_ECX + 0x14);
        fVar1 = fVar2 * *(float *)(iVar4 + 0x10) +
                fVar3 * *(float *)(iVar4 + 0x14) + uStack_10 * *(float *)(iVar4 + 0x18);
        fVar2 = fVar2 - fVar1 * *(float *)(iVar4 + 0x10);
        fVar3 = fVar3 - fVar1 * *(float *)(iVar4 + 0x14);
        uStack_10 = uStack_10 - fVar1 * *(float *)(iVar4 + 0x18);
      }
      fVar1 = -(DAT_00b7cb5c * *(float *)(in_ECX + 0x8c) * 0.02);
      FUN_005429f0(fVar1 * fVar2,fVar3 * fVar1,uStack_10 * fVar1);
      return;
    }
  }
  if (((((*(float *)(in_ECX + 0x710) < 1.0) && (*(char *)(in_ECX + 0x683) == -0x4e)) ||
       ((*(float *)(in_ECX + 0x714) < 1.0 && (*(char *)(in_ECX + 0x6af) == -0x4e)))) ||
      ((*(float *)(in_ECX + 0x718) < 1.0 && (*(char *)(in_ECX + 0x6db) == -0x4e)))) ||
     ((*(float *)(in_ECX + 0x71c) < 1.0 && (*(char *)(in_ECX + 0x707) == -0x4e)))) {
    iVar4 = *(int *)(in_ECX + 0x14);
    fVar1 = *(float *)(in_ECX + 0x44) * *(float *)(iVar4 + 0x20) +
            *(float *)(in_ECX + 0x48) * *(float *)(iVar4 + 0x24) +
            *(float *)(in_ECX + 0x4c) * *(float *)(iVar4 + 0x28);
    fVar2 = -(DAT_00b7cb5c * *(float *)(in_ECX + 0x8c) * _DAT_008d34ac);
    FUN_005429f0((*(float *)(in_ECX + 0x44) - fVar1 * *(float *)(iVar4 + 0x20)) * fVar2,
                 (*(float *)(in_ECX + 0x48) - fVar1 * *(float *)(iVar4 + 0x24)) * fVar2,
                 (*(float *)(in_ECX + 0x4c) - fVar1 * *(float *)(iVar4 + 0x28)) * fVar2);
  }
  return;
}

