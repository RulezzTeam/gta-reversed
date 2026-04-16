/*
 * Decompiled function
 * Entry address: 0x679b80
 * Signature: undefined FUN_00679b80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d68b0 @ 0x4d68b0 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00559af0 @ 0x559af0 | (global)
 * CALLEE: FUN_005429f0 @ 0x5429f0 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_0056d230 @ 0x56d230 | (global)
 * CALLEE: FUN_00734a40 @ 0x734a40 | (global)
 * CALLEE: FUN_007c51a0 @ 0x7c51a0 | (global)
 * CALLEE: FUN_007c5120 @ 0x7c5120 | (global)
 * CALLEE: FUN_007edd90 @ 0x7edd90 | (global)
 * CALLEE: FUN_00706f60 @ 0x706f60 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 */

void FUN_00679b80(float param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  char cVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int in_ECX;
  float10 fVar14;
  float fStack_48;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_4;
  
  iVar9 = (int)param_1;
  fStack_48 = 0.1;
  iVar11 = FUN_004d68b0(*(undefined4 *)((int)param_1 + 0x18),2);
  if (iVar11 == 0) {
    iVar11 = FUN_004d68b0(*(undefined4 *)((int)param_1 + 0x18),1);
    if (iVar11 != 0) {
      fStack_48 = *(float *)(iVar11 + 0x18) * 0.07 + 0.1;
    }
  }
  else {
    fStack_48 = *(float *)(iVar11 + 0x18) * 0.049999997 + 0.17;
  }
  param_1 = 4.5;
  cVar10 = FUN_005df8f0();
  if ((cVar10 != '\0') || (*(char *)(in_ECX + 0x25) != '\0')) {
    param_1 = 8.5;
  }
  if (*(int *)(iVar9 + 0x480) != 0) {
    fVar14 = (float10)FUN_00559af0(2);
    fStack_48 = (float)(fVar14 * (float10)fStack_48);
    fVar14 = (float10)FUN_00559af0(2);
    param_1 = (float)(fVar14 * (float10)param_1);
  }
  if ((DAT_0096916c != '\0') && (cVar10 = FUN_005df8f0(), cVar10 != '\0')) {
    param_1 = param_1 * 10.0;
  }
  fStack_24 = 0.0;
  fStack_1c = param_1;
  fStack_20 = 0.0;
  FUN_005429f0(0,0,param_1);
  if (*(char *)(in_ECX + 0x22) == '\0') {
    if (((*(float *)(iVar9 + 0x48) * *(float *)(iVar9 + 0x48) +
          *(float *)(iVar9 + 0x44) * *(float *)(iVar9 + 0x44) < fStack_48 * fStack_48) ||
        (*(int *)(iVar9 + 0x568) != 0)) && (*(int *)(in_ECX + 0x1c) == 0)) {
      iVar11 = *(int *)(iVar9 + 0x568);
      fVar14 = (float10)fsin((float10)*(float *)(iVar9 + 0x558));
      if (iVar11 == 0) {
        *(float *)(iVar9 + 0x44) = (float)-(fVar14 * (float10)fStack_48);
        fVar14 = (float10)fcos((float10)*(float *)(iVar9 + 0x558));
        fVar14 = fVar14 * (float10)fStack_48;
      }
      else {
        *(float *)(iVar9 + 0x44) =
             (float)((float10)*(float *)(iVar11 + 0x44) - fVar14 * (float10)fStack_48);
        fVar14 = (float10)fcos((float10)*(float *)(iVar9 + 0x558));
        fVar14 = fVar14 * (float10)fStack_48 + (float10)*(float *)(iVar11 + 0x48);
      }
      *(float *)(iVar9 + 0x48) = (float)fVar14;
    }
  }
  else {
    *(undefined4 *)(iVar9 + 0x44) = 0;
    *(undefined4 *)(iVar9 + 0x48) = 0;
  }
  *(uint *)(iVar9 + 0x46c) = *(uint *)(iVar9 + 0x46c) & 0xfffffffe | 0x200;
  if (*(int *)(in_ECX + 0x1c) == 0) {
    if (*(char *)(in_ECX + 0x22) == '\0') {
      FUN_004d4610(*(undefined4 *)(iVar9 + 0x18),0,0x76,0x41000000);
    }
    else {
      iVar11 = FUN_004d4610(*(undefined4 *)(iVar9 + 0x18),0,0x80,0x41000000);
      *(byte *)(iVar11 + 0x2e) = *(byte *)(iVar11 + 0x2e) | 8;
    }
  }
  if (((*(uint *)(iVar9 + 0x46c) & 0x10000000) != 0) && (cVar10 = FUN_0056d230(), cVar10 != '\0')) {
    fStack_30 = 0.0;
    fStack_2c = 0.0;
    fStack_28 = 0.0;
    uVar12 = FUN_00734a40(*(undefined4 *)(iVar9 + 0x18));
    iVar11 = FUN_007c51a0(uVar12,*(undefined4 *)(*(int *)(iVar9 + 0x4ac) + 0x14));
    iVar13 = FUN_007c5120(uVar12);
    FUN_007edd90(&fStack_30,&fStack_30,1,iVar13 + iVar11 * 0x40);
    pfVar1 = *(float **)(iVar9 + 0x14);
    fStack_24 = pfVar1[4];
    fVar2 = fStack_24 * 0.2;
    fStack_20 = pfVar1[5];
    fStack_1c = pfVar1[6];
    fStack_18 = *pfVar1;
    fVar3 = fStack_20 * 0.2;
    fStack_14 = pfVar1[1];
    fStack_10 = pfVar1[2];
    fVar4 = fStack_1c * 0.2;
    fStack_30 = fVar2 + fStack_30;
    fStack_2c = fVar3 + fStack_2c;
    fStack_28 = fVar4 + (fStack_28 - 0.1);
    fVar5 = fStack_14 * 0.14;
    fVar6 = fStack_18 * 0.14;
    fVar7 = fStack_20 * 0.26;
    fVar8 = fStack_24 * 0.26;
    fStack_4 = fVar4;
    FUN_00706f60(1,DAT_00c40400,&fStack_30,fVar8,fVar7,fVar6,fVar5,0xff,0xff,0,0,0x40800000,3000,
                 0x3f800000);
    fStack_24 = 0.0;
    fStack_30 = 0.0;
    fStack_20 = 0.0;
    fStack_1c = 0.0;
    fStack_2c = 0.0;
    fStack_28 = 0.0;
    uVar12 = FUN_00734a40(*(undefined4 *)(iVar9 + 0x18));
    iVar11 = FUN_007c51a0(uVar12,*(undefined4 *)(*(int *)(iVar9 + 0x4b0) + 0x14));
    iVar13 = FUN_007c5120(uVar12);
    FUN_007edd90(&fStack_30,&fStack_30,1,iVar13 + iVar11 * 0x40);
    fStack_30 = fVar2 + fStack_30;
    fStack_2c = fVar3 + fStack_2c;
    fStack_28 = fVar4 + (fStack_28 - 0.1);
    fStack_4 = fVar4;
    FUN_00706f60(1,DAT_00c40400,&fStack_30,fVar8,fVar7,fVar6,fVar5,0xff,0xff,0,0,0x40800000,3000,
                 0x3f800000);
    if (0x28 < *(uint *)(iVar9 + 0x750)) {
      *(uint *)(iVar9 + 0x750) = *(uint *)(iVar9 + 0x750) - 0x28;
      return;
    }
    *(undefined4 *)(iVar9 + 0x750) = 0;
    *(uint *)(iVar9 + 0x46c) = *(uint *)(iVar9 + 0x46c) & 0xefffffff;
  }
  return;
}

