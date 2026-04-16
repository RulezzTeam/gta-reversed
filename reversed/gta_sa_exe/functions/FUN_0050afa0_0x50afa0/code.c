/*
 * Decompiled function
 * Entry address: 0x50afa0
 * Signature: undefined FUN_0050afa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059ad20 @ 0x59ad20 | (global)
 * CALLEE: FUN_007f18a0 @ 0x7f18a0 | (global)
 * CALLEE: FUN_007f0910 @ 0x7f0910 | (global)
 * CALLEE: FUN_007f1170 @ 0x7f1170 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0050afa0(char param_1)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int in_ECX;
  float *pfVar8;
  
  iVar4 = *(int *)(*(int *)(in_ECX + 0x954) + 4);
  pfVar8 = (float *)(iVar4 + 0x10);
  if (param_1 == '\0') {
    FUN_0059ad20(pfVar8);
  }
  *(undefined4 *)(iVar4 + 0x40) = *(undefined4 *)(in_ECX + 0x9a4);
  *(undefined4 *)(iVar4 + 0x44) = *(undefined4 *)(in_ECX + 0x9a8);
  *(undefined4 *)(iVar4 + 0x48) = *(undefined4 *)(in_ECX + 0x9ac);
  pfVar1 = (float *)(iVar4 + 0x40);
  *(undefined4 *)(iVar4 + 0x30) = *(undefined4 *)(in_ECX + 0x984);
  *(undefined4 *)(iVar4 + 0x34) = *(undefined4 *)(in_ECX + 0x988);
  pfVar2 = (float *)(iVar4 + 0x30);
  *(undefined4 *)(iVar4 + 0x38) = *(undefined4 *)(in_ECX + 0x98c);
  *(undefined4 *)(iVar4 + 0x20) = *(undefined4 *)(in_ECX + 0x994);
  pfVar3 = (float *)(iVar4 + 0x20);
  *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(in_ECX + 0x998);
  *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)(in_ECX + 0x99c);
  *pfVar8 = *(float *)(in_ECX + 0x974);
  *(undefined4 *)(iVar4 + 0x14) = *(undefined4 *)(in_ECX + 0x978);
  *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)(in_ECX + 0x97c);
  if ((DAT_00b6ffc0 & 1) == 0) {
    DAT_00b6ffc0 = DAT_00b6ffc0 | 1;
    DAT_00b6ffb4 = -99999.0;
    DAT_00b6ffb8 = -99999.0;
    DAT_00b6ffbc = -99999.0;
  }
  if ((DAT_00b6ffc0 & 2) == 0) {
    DAT_00b6ffc0 = DAT_00b6ffc0 | 2;
    DAT_00b6ffa8 = -99999.0;
    DAT_00b6ffac = -99999.0;
    DAT_00b6ffb0 = -99999.0;
  }
  if ((DAT_00b6ffc0 & 4) == 0) {
    DAT_00b6ffc0 = DAT_00b6ffc0 | 4;
    DAT_00b6ff9c = -99999.0;
    DAT_00b6ffa0 = -99999.0;
    DAT_00b6ffa4 = -99999.0;
  }
  if ((DAT_00b6ffc0 & 8) == 0) {
    DAT_00b6ffc0 = DAT_00b6ffc0 | 8;
    DAT_00b6ff90 = -99999.0;
    DAT_00b6ff94 = -99999.0;
    DAT_00b6ff98 = -99999.0;
  }
  fVar6 = DAT_00b6ffb8 - *(float *)(iVar4 + 0x44);
  fVar5 = DAT_00b6ffbc - *(float *)(iVar4 + 0x48);
  if ((DAT_00b6ffb4 - *pfVar1) * (DAT_00b6ffb4 - *pfVar1) + fVar6 * fVar6 + fVar5 * fVar5 <
      _DAT_008ccc7c * _DAT_008ccc7c) {
    *pfVar1 = DAT_00b6ffb4;
    *(float *)(iVar4 + 0x44) = DAT_00b6ffb8;
    *(float *)(iVar4 + 0x48) = DAT_00b6ffbc;
  }
  fVar6 = DAT_00b6ffac - *(float *)(iVar4 + 0x34);
  fVar5 = DAT_00b6ffb0 - *(float *)(iVar4 + 0x38);
  fVar7 = _DAT_008ccc78 * _DAT_008ccc78;
  if ((DAT_00b6ffa8 - *pfVar2) * (DAT_00b6ffa8 - *pfVar2) + fVar6 * fVar6 + fVar5 * fVar5 < fVar7) {
    *pfVar2 = DAT_00b6ffa8;
    *(float *)(iVar4 + 0x34) = DAT_00b6ffac;
    *(float *)(iVar4 + 0x38) = DAT_00b6ffb0;
  }
  fVar6 = DAT_00b6ffa0 - *(float *)(iVar4 + 0x24);
  fVar5 = DAT_00b6ffa4 - *(float *)(iVar4 + 0x28);
  if ((DAT_00b6ff9c - *pfVar3) * (DAT_00b6ff9c - *pfVar3) + fVar6 * fVar6 + fVar5 * fVar5 < fVar7) {
    *pfVar3 = DAT_00b6ff9c;
    *(float *)(iVar4 + 0x24) = DAT_00b6ffa0;
    *(float *)(iVar4 + 0x28) = DAT_00b6ffa4;
  }
  fVar6 = DAT_00b6ff94 - *(float *)(iVar4 + 0x14);
  fVar5 = DAT_00b6ff98 - *(float *)(iVar4 + 0x18);
  if ((DAT_00b6ff90 - *pfVar8) * (DAT_00b6ff90 - *pfVar8) + fVar6 * fVar6 + fVar5 * fVar5 < fVar7) {
    *pfVar8 = DAT_00b6ff90;
    *(float *)(iVar4 + 0x14) = DAT_00b6ff94;
    *(float *)(iVar4 + 0x18) = DAT_00b6ff98;
  }
  DAT_00b6ffb4 = *pfVar1;
  DAT_00b6ffb8 = *(float *)(iVar4 + 0x44);
  DAT_00b6ffbc = *(float *)(iVar4 + 0x48);
  DAT_00b6ffa8 = *pfVar2;
  DAT_00b6ffac = *(float *)(iVar4 + 0x34);
  DAT_00b6ffb0 = *(float *)(iVar4 + 0x38);
  DAT_00b6ff9c = *pfVar3;
  DAT_00b6ffa0 = *(float *)(iVar4 + 0x24);
  DAT_00b6ffa4 = *(float *)(iVar4 + 0x28);
  DAT_00b6ff90 = *pfVar8;
  DAT_00b6ff94 = *(float *)(iVar4 + 0x14);
  DAT_00b6ff98 = *(float *)(iVar4 + 0x18);
  FUN_007f18a0(pfVar8);
  FUN_007f0910(iVar4);
  FUN_007f1170(iVar4);
  if ((*(char *)(in_ECX + 0x971) != '\0') && (param_1 == '\0')) {
    FUN_0059ad20(pfVar8);
    *(undefined1 *)(in_ECX + 0x971) = 0;
  }
  return;
}

