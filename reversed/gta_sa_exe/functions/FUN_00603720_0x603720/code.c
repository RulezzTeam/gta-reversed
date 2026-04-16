/*
 * Decompiled function
 * Entry address: 0x603720
 * Signature: undefined FUN_00603720(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006819d0 @ 0x6819d0 | (global)
 * CALLEE: FUN_0061a360 @ 0x61a360 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_0059c670 @ 0x59c670 | (global)
 * CALLEE: FUN_00406da0 @ 0x406da0 | (global)
 * CALLEE: thunk_FUN_0040a216 @ 0x5f5a30 | (global)
 * CALLEE: FUN_00601d70 @ 0x601d70 | (global)
 * CALLEE: FUN_004ae320 @ 0x4ae320 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004ae3c0 @ 0x4ae3c0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint * | uint
 * TYPE: float10 | float10
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: void * | void
 * TYPE: char | char
 * TYPE: undefined1 * | undefined1
 */

void FUN_00603720(float param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  void *pvVar8;
  int iVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  undefined4 uVar14;
  uint *in_ECX;
  float10 fVar15;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined1 auStack_28 [28];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar9 = (int)param_1;
  pvVar8 = ExceptionList;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083e898;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((char)in_ECX[2] == '\0') {
    ExceptionList = &pvStack_c;
    *in_ECX = DAT_00b7cb84;
    *(undefined1 *)(in_ECX + 2) = 1;
    in_ECX[1] = 500;
    if ((char)in_ECX[2] == '\0') {
      ExceptionList = pvVar8;
      return;
    }
  }
  if (*(char *)((int)in_ECX + 9) != '\0') {
    *in_ECX = DAT_00b7cb84;
    *(undefined1 *)((int)in_ECX + 9) = 0;
  }
  if (DAT_00b7cb84 < in_ECX[1] + *in_ECX) {
    ExceptionList = pvVar8;
    return;
  }
  *in_ECX = DAT_00b7cb84;
  in_ECX[1] = 500;
  *(undefined1 *)(in_ECX + 2) = 1;
  iVar11 = FUN_006819d0();
  if (iVar11 == 0) {
    ExceptionList = pvStack_c;
    return;
  }
  cVar10 = FUN_0061a360(iVar11);
  if (cVar10 == '\0') {
    ExceptionList = pvStack_c;
    return;
  }
  iVar1 = *(int *)(*(int *)(iVar9 + 0x47c) + 0x120);
  if (iVar1 == 0) {
    ExceptionList = pvStack_c;
    return;
  }
  iVar12 = FUN_00535300();
  iVar2 = *(int *)(iVar1 + 0x14);
  FUN_0059c670(iVar2,iVar12);
  FUN_0059c670(iVar2,iVar12 + 0xc);
  fVar3 = *(float *)(iVar2 + 0x20);
  iVar12 = *(int *)(iVar9 + 0x14);
  fVar4 = *(float *)(iVar2 + 0x28) * -1.0;
  fVar5 = *(float *)(iVar2 + 0x24) * -1.0;
  pfVar13 = (float *)(iVar12 + 0x30);
  fVar6 = *(float *)(iVar2 + 0x20) * -1.0;
  if (iVar12 == 0) {
    pfVar13 = (float *)(iVar9 + 4);
  }
  if (fVar3 * *pfVar13 +
      *(float *)(iVar2 + 0x24) * pfVar13[1] + *(float *)(iVar2 + 0x28) * pfVar13[2] +
      -(fVar3 * fStack_58 +
       *(float *)(iVar2 + 0x24) * fStack_54 + *(float *)(iVar2 + 0x28) * fStack_50) < 0.5) {
    pfVar13 = (float *)(iVar12 + 0x30);
    if (iVar12 == 0) {
      pfVar13 = (float *)(iVar9 + 4);
    }
    if (fVar6 * *pfVar13 + fVar4 * pfVar13[2] + fVar5 * pfVar13[1] +
        -(fVar6 * fStack_4c + fStack_44 * fVar4 + fStack_48 * fVar5) < 0.5) {
      bVar7 = true;
      goto LAB_00603935;
    }
  }
  bVar7 = false;
LAB_00603935:
  if (*(int *)(iVar1 + 0x594) == 6) {
    param_1 = 10.0;
  }
  else {
    param_1 = 5.0;
  }
  if ((bVar7) &&
     (((*(byte *)(iVar9 + 0x474) & 8) != 0 ||
      (fVar15 = (float10)FUN_00406da0(), fVar15 < (float10)param_1 * (float10)param_1)))) {
    param_1 = 0.0;
    cVar10 = thunk_FUN_0040a216(iVar9,iVar11 + 0xc,iVar1,&param_1);
    if ((cVar10 == '\0') && (0.5 < param_1)) {
      uVar14 = FUN_00601d70();
      FUN_004ae320(iVar1,uVar14);
      uStack_4 = 0;
      FUN_004ab420(auStack_28,0);
      uStack_4 = 0xffffffff;
      FUN_004ae3c0();
    }
  }
  ExceptionList = pvStack_c;
  return;
}

