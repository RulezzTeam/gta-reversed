/*
 * Decompiled function
 * Entry address: 0x65f780
 * Signature: undefined FUN_0065f780(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: byte | byte
 */

void FUN_0065f780(int param_1)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  byte bVar11;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 0xc);
  if (*(int *)(iVar3 + 0x14) == 0) {
    pfVar10 = (float *)(iVar3 + 4);
  }
  else {
    pfVar10 = (float *)(*(int *)(iVar3 + 0x14) + 0x30);
  }
  pfVar1 = (float *)(in_ECX + 0x44);
  *pfVar1 = *pfVar10;
  *(float *)(in_ECX + 0x48) = pfVar10[1];
  *(float *)(in_ECX + 0x4c) = pfVar10[2];
  if (*(char *)(in_ECX + 0x2c) == '\0') {
    *pfVar1 = *(float *)(in_ECX + 0x10) + *pfVar1;
    *(float *)(in_ECX + 0x48) = *(float *)(in_ECX + 0x14) + *(float *)(in_ECX + 0x48);
  }
  else {
    if (*(int *)(iVar3 + 0x14) == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(iVar3 + 0x14));
    }
    pfVar10 = *(float **)(iVar3 + 0x14);
    fVar4 = *pfVar10;
    fVar5 = pfVar10[1];
    iVar3 = *(int *)(in_ECX + 0xc);
    fVar6 = pfVar10[2];
    if (*(int *)(iVar3 + 0x14) == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(iVar3 + 0x14));
    }
    fVar2 = *(float *)(in_ECX + 0x10);
    iVar3 = *(int *)(iVar3 + 0x14);
    fVar7 = *(float *)(iVar3 + 0x10);
    fVar8 = *(float *)(iVar3 + 0x14);
    fVar9 = *(float *)(iVar3 + 0x18);
    *pfVar1 = fVar4 * fVar2 + *pfVar1;
    *(float *)(in_ECX + 0x48) = fVar5 * fVar2 + *(float *)(in_ECX + 0x48);
    *(float *)(in_ECX + 0x4c) = fVar6 * fVar2 + *(float *)(in_ECX + 0x4c);
    fVar4 = *(float *)(in_ECX + 0x14);
    *pfVar1 = fVar7 * fVar4 + *pfVar1;
    *(float *)(in_ECX + 0x48) = fVar8 * fVar4 + *(float *)(in_ECX + 0x48);
    *(float *)(in_ECX + 0x4c) = fVar9 * fVar4 + *(float *)(in_ECX + 0x4c);
  }
  iVar3 = *(int *)(in_ECX + 0xc);
  bVar11 = *(byte *)(iVar3 + 0x36) & 7;
  if ((bVar11 == 2) || (bVar11 == 3)) {
    fVar4 = DAT_00b7cb5c * *(float *)(iVar3 + 0x48);
    fVar5 = DAT_00b7cb5c * *(float *)(iVar3 + 0x4c);
    *pfVar1 = DAT_00b7cb5c * *(float *)(iVar3 + 0x44) + *pfVar1;
    *(float *)(in_ECX + 0x48) = fVar4 + *(float *)(in_ECX + 0x48);
    *(float *)(in_ECX + 0x4c) = fVar5 + *(float *)(in_ECX + 0x4c);
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    pfVar10 = (float *)(param_1 + 4);
  }
  else {
    pfVar10 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
  }
  fVar4 = *(float *)(in_ECX + 0x48) - pfVar10[1];
  *(float *)(in_ECX + 0x50) = (*pfVar1 - *pfVar10) * (*pfVar1 - *pfVar10) + fVar4 * fVar4;
  return;
}

