/*
 * Decompiled function
 * Entry address: 0x6b0690
 * Signature: undefined FUN_006b0690(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005674e0 @ 0x5674e0 | (global)
 * CALLEE: FUN_0055e6f0 @ 0x55e6f0 | (global)
 * CALLEE: FUN_006eb690 @ 0x6eb690 | (global)
 * CALLEE: FUN_004b2600 @ 0x4b2600 | (global)
 * CALLEE: FUN_004aba50 @ 0x4aba50 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004b26a0 @ 0x4b26a0 | (global)
 * CALLEE: FUN_004a9be0 @ 0x4a9be0 | (global)
 * CALLEE: FUN_004aa910 @ 0x4aa910 | (global)
 * CALLEE: FUN_004aa2f0 @ 0x4aa2f0 | (global)
 * CALLEE: FUN_004aa6c0 @ 0x4aa6c0 | (global)
 * CALLEE: FUN_004aa660 @ 0x4aa660 | (global)
 * CALLEE: FUN_004aa610 @ 0x4aa610 | (global)
 * CALLEE: FUN_004aa3f0 @ 0x4aa3f0 | (global)
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: short | short
 * TYPE: float | float
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void * FUN_006b0690(float param_1,float param_2)

{
  int iVar1;
  float fVar2;
  short sVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  undefined4 *puVar8;
  float *pfVar9;
  void *pvVar10;
  int iVar11;
  int in_ECX;
  float *pfVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  undefined1 auStack_70 [4];
  undefined4 uStack_6c;
  undefined4 uStack_68;
  float fStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [28];
  undefined1 auStack_38 [8];
  float fStack_30;
  undefined1 uStack_15;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00848128;
  pvStack_c = ExceptionList;
  pvVar10 = ExceptionList;
  if (*(int *)(in_ECX + 0x594) == 3) {
    fVar2 = *(float *)(in_ECX + 0x84c);
    pvVar10 = (void *)CONCAT22((short)((uint)ExceptionList >> 0x10),
                               (ushort)(fVar2 < 0.112500004) << 8 | (ushort)NAN(fVar2) << 10 |
                               (ushort)(fVar2 == 0.112500004) << 0xe);
    if (fVar2 < 0.112500004 || (fVar2 == 0.112500004) != 0) goto LAB_006b06cb;
  }
  else {
LAB_006b06cb:
    ExceptionList = &pvStack_c;
    if (*(int *)(in_ECX + 0x594) != 4) goto LAB_006b0a55;
  }
  fStack_78 = -1000.0;
  if (*(int *)(in_ECX + 0x14) == 0) {
    iVar7 = in_ECX + 4;
  }
  else {
    iVar7 = *(int *)(in_ECX + 0x14) + 0x30;
  }
  ExceptionList = &pvStack_c;
  FUN_005674e0(iVar7,0xc47a0000,auStack_38,auStack_70,1,0,0,0,0,0,0);
  fStack_7c = fStack_30;
  cVar5 = FUN_0055e6f0(uStack_15);
  iVar11 = *(int *)(in_ECX + 0x14);
  bVar4 = false;
  iVar7 = iVar11 + 0x30;
  if (iVar11 == 0) {
    iVar7 = in_ECX + 4;
    iVar1 = in_ECX + 4;
    puVar8 = (undefined4 *)(in_ECX + 4);
  }
  else {
    iVar1 = iVar11 + 0x30;
    puVar8 = (undefined4 *)(iVar11 + 0x30);
  }
  cVar6 = FUN_006eb690(*puVar8,*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar7 + 8),&fStack_78,0,0)
  ;
  if ((cVar6 != '\0') && (fStack_30 < fStack_78)) {
    fStack_7c = fStack_78;
    bVar4 = true;
  }
  sVar3 = *(short *)(in_ECX + 0x22);
  fStack_74 = 30.0;
  if ((sVar3 == 0x1f5) || (sVar3 == 0x1d1)) {
    fStack_74 = 3.0;
  }
  fStack_74 = fStack_74 * param_2;
  pfVar12 = (float *)(DAT_00b6f03c + 0x30);
  if (DAT_00b6f03c == 0) {
    pfVar12 = (float *)&DAT_00b6f02c;
  }
  iVar7 = *(int *)(in_ECX + 0x14);
  pfVar9 = (float *)(iVar7 + 0x30);
  if (iVar7 == 0) {
    pfVar9 = (float *)(in_ECX + 4);
  }
  fVar2 = (pfVar9[2] - pfVar12[2]) * (pfVar9[2] - pfVar12[2]) +
          (pfVar9[1] - pfVar12[1]) * (pfVar9[1] - pfVar12[1]) +
          (*pfVar9 - *pfVar12) * (*pfVar9 - *pfVar12);
  pvVar10 = (void *)CONCAT22((short)((uint)pfVar9 >> 0x10),
                             (ushort)(fVar2 < 2500.0) << 8 | (ushort)NAN(fVar2) << 10 |
                             (ushort)(fVar2 == 2500.0) << 0xe);
  if (fVar2 >= 2500.0) {
LAB_006b0a55:
    if (*(int *)(in_ECX + 0x580) != 0) {
      pvVar10 = (void *)FUN_004aa3f0();
      *(undefined4 *)(in_ECX + 0x580) = 0;
      *(undefined4 *)(in_ECX + 0x984) = 0;
    }
    ExceptionList = pvStack_c;
    return pvVar10;
  }
  iVar11 = iVar7 + 0x30;
  if (iVar7 == 0) {
    iVar11 = in_ECX + 4;
  }
  fVar2 = *(float *)(iVar11 + 8) - fStack_7c;
  pvVar10 = (void *)CONCAT22((short)((uint)iVar11 >> 0x10),
                             (ushort)(fVar2 < fStack_74) << 8 |
                             (ushort)(NAN(fVar2) || NAN(fStack_74)) << 10 |
                             (ushort)(fVar2 == fStack_74) << 0xe);
  if (fVar2 >= fStack_74) goto LAB_006b0a55;
  pvVar10 = (void *)(DAT_00b7cb4c / 0x14);
  if (DAT_00b7cb4c % 0x14 == 0) {
    fStack_80 = 20.0;
    if (sVar3 == 0x208) {
      fStack_80 = 30.0;
    }
    iVar11 = iVar7 + 0x30;
    if (iVar7 == 0) {
      iVar11 = in_ECX + 4;
    }
    fVar2 = *(float *)(iVar11 + 8) - fStack_7c;
    pvVar10 = (void *)CONCAT22((short)((uint)iVar11 >> 0x10),
                               (ushort)(fVar2 < fStack_80) << 8 |
                               (ushort)(NAN(fVar2) || NAN(fStack_80)) << 10 |
                               (ushort)(fVar2 == fStack_80) << 0xe);
    if (fVar2 < fStack_80) {
      FUN_004b2600(in_ECX,fStack_80);
      puVar13 = auStack_54;
      uVar14 = 0;
      uStack_4 = 0;
      FUN_004aba50(puVar13,0);
      FUN_004ab420(puVar13,uVar14);
      uStack_4 = 0xffffffff;
      pvVar10 = (void *)FUN_004b26a0();
    }
  }
  if (*(int *)(in_ECX + 0x580) == 0) {
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    iVar7 = FUN_004a9be0("heli_dust",&uStack_60,0,1);
    *(int *)(in_ECX + 0x580) = iVar7;
    pvVar10 = (void *)0x0;
    if (iVar7 != 0) {
      FUN_004aa910(1);
      pvVar10 = (void *)FUN_004aa2f0();
    }
  }
  if (*(int *)(in_ECX + 0x580) == 0) {
    ExceptionList = pvStack_c;
    return pvVar10;
  }
  if (*(int *)(in_ECX + 0x14) == 0) {
    iVar7 = in_ECX + 4;
  }
  else {
    iVar7 = *(int *)(in_ECX + 0x14) + 0x30;
  }
  param_1 = ((fStack_74 - (*(float *)(iVar7 + 8) - fStack_7c)) / fStack_74) * param_1;
  param_1 = param_1 * param_1;
  if (param_1 <= *(float *)(in_ECX + 0x984)) {
    if (*(float *)(in_ECX + 0x984) <= param_1) goto LAB_006b09a1;
    fVar2 = *(float *)(in_ECX + 0x984) - 0.04;
    if (fVar2 <= param_1) goto LAB_006b0995;
  }
  else {
    fVar2 = *(float *)(in_ECX + 0x984) + 0.04;
    if (param_1 <= fVar2) {
LAB_006b0995:
      fVar2 = param_1;
    }
  }
  *(float *)(in_ECX + 0x984) = fVar2;
LAB_006b09a1:
  FUN_004aa6c0(1,*(undefined4 *)(in_ECX + 0x984));
  if (*(int *)(in_ECX + 0x14) == 0) {
    puVar8 = (undefined4 *)(in_ECX + 4);
  }
  else {
    puVar8 = (undefined4 *)(*(int *)(in_ECX + 0x14) + 0x30);
  }
  uStack_6c = *puVar8;
  uStack_68 = puVar8[1];
  fStack_64 = fStack_7c;
  FUN_004aa660(&uStack_6c);
  if (bVar4) {
    FUN_004aa610(0,0);
    FUN_004aa610(1,0);
    pvVar10 = (void *)FUN_004aa610(2,1);
    ExceptionList = pvStack_c;
    return pvVar10;
  }
  if (cVar5 == '\0') {
    FUN_004aa610(0,1);
  }
  else {
    FUN_004aa610(0,0);
  }
  FUN_004aa610(1,cVar5 != '\0');
  pvVar10 = (void *)FUN_004aa610(2,0);
  ExceptionList = pvStack_c;
  return pvVar10;
}

