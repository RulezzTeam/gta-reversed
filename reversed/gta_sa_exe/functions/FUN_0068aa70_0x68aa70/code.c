/*
 * Decompiled function
 * Entry address: 0x68aa70
 * Signature: undefined FUN_0068aa70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_007f2a50 @ 0x7f2a50 | (global)
 * CALLEE: FUN_007f18a0 @ 0x7f18a0 | (global)
 * CALLEE: FUN_0068a9f0 @ 0x68a9f0 | (global)
 * CALLEE: FUN_004aa630 @ 0x4aa630 | (global)
 * CALLEE: FUN_004aa910 @ 0x4aa910 | (global)
 * CALLEE: FUN_007f2a20 @ 0x7f2a20 | (global)
 * CALLEE: FUN_004aa3f0 @ 0x4aa3f0 | (global)
 * CALLEE: FUN_004a1070 @ 0x4a1070 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00559af0 @ 0x559af0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_00734a40 @ 0x734a40 | (global)
 * CALLEE: FUN_007c5120 @ 0x7c5120 | (global)
 * CALLEE: FUN_004ab290 @ 0x4ab290 | (global)
 * CALLEE: FUN_004aa440 @ 0x4aa440 | (global)
 * CALLEE: FUN_0053cea0 @ 0x53cea0 | (global)
 * CALLEE: FUN_0053cb00 @ 0x53cb00 | (global)
 * CALLEE: FUN_004e2bb0 @ 0x4e2bb0 | (global)
 * CALLEE: FUN_007c51a0 @ 0x7c51a0 | (global)
 * CALLEE: FUN_004a9be0 @ 0x4a9be0 | (global)
 * CALLEE: FUN_004aa3d0 @ 0x4aa3d0 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0068aa70(int param_1)

{
  short sVar1;
  float fVar2;
  char cVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int in_ECX;
  float10 fVar10;
  float10 fVar11;
  undefined4 uVar12;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  float fStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [28];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00846c6e;
  pvStack_c = ExceptionList;
  iVar5 = *(int *)(param_1 + 0x14);
  if (iVar5 == 0) {
    fVar11 = (float10)fsin((float10)*(float *)(param_1 + 0x10));
    fVar10 = (float10)fcos((float10)*(float *)(param_1 + 0x10));
    fStack_58 = -(float)fVar11;
    fStack_54 = (float)fVar10;
    fVar2 = 0.0;
  }
  else {
    fStack_58 = *(float *)(iVar5 + 0x10);
    fStack_54 = *(float *)(iVar5 + 0x14);
    fVar2 = *(float *)(iVar5 + 0x18);
  }
  fStack_34 = fStack_58 * 0.4;
  if (iVar5 == 0) {
    pfVar4 = (float *)(param_1 + 4);
  }
  else {
    pfVar4 = (float *)(iVar5 + 0x30);
  }
  fStack_54 = fStack_54 * 0.4 + pfVar4[1];
  fStack_58 = fStack_34 + *pfVar4;
  if (*(int *)(param_1 + 0x480) == 0) {
    fStack_50 = fVar2 * 0.4 + pfVar4[2] + 0.5;
  }
  else {
    fStack_50 = *(float *)(*(int *)(param_1 + 0x480) + 0x90);
  }
  if (*(short *)(in_ECX + 10) == 0) {
    ExceptionList = &pvStack_c;
    iVar5 = FUN_007f2a50();
    *(float *)(iVar5 + 0x30) = fStack_58;
    *(float *)(iVar5 + 0x34) = fStack_54;
    *(float *)(iVar5 + 0x38) = fStack_50;
    FUN_007f18a0(iVar5);
    if (*(int *)(in_ECX + 0x5c) == 0) {
      FUN_0068a9f0(param_1,iVar5);
    }
    if (*(int *)(in_ECX + 0x5c) != 0) {
      FUN_004aa630(iVar5);
      FUN_004aa910(1);
    }
    FUN_007f2a20(iVar5);
  }
  else {
    ExceptionList = &pvStack_c;
    if (*(int *)(in_ECX + 0x5c) != 0) {
      ExceptionList = &pvStack_c;
      FUN_004aa3f0();
      *(undefined4 *)(in_ECX + 0x5c) = 0;
    }
  }
  sVar1 = *(short *)(in_ECX + 10);
  if (sVar1 != 3) {
    *(undefined1 *)(in_ECX + 0x60) = 0;
  }
  if ((sVar1 == 1) || (sVar1 == 2)) {
    iVar5 = *(int *)(param_1 + 0x14);
    fStack_44 = *(float *)(iVar5 + 0x18);
    fVar11 = (float10)FUN_0053cea0(*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0x14),0,0);
    fVar11 = (float10)FUN_0053cb00((float)fVar11);
    FUN_004ab290(0x3f800000,0x3f800000,0x3f800000,0x3e4ccccd,0x3ecccccd,0,0x3f000000);
    fStack_4c = 0.0;
    fStack_48 = 0.0;
    fStack_44 = 0.0;
    FUN_004aa440(&fStack_58,&fStack_4c,0,auStack_28,(float)(fVar11 + (float10)180.0),0x3f99999a,
                 0x3f19999a,0);
    FUN_004e2bb0(0x4c,0,0x3f800000,0,0,0,0);
    if (*(short *)(in_ECX + 10) != 2) {
      ExceptionList = pvStack_c;
      return;
    }
    uVar12 = FUN_00734a40(*(undefined4 *)(param_1 + 0x18));
    iVar5 = FUN_007c51a0(uVar12,0x18);
    iVar6 = FUN_007c5120(uVar12);
    iVar5 = iVar6 + 0x30 + iVar5 * 0x40;
    iVar6 = FUN_007c51a0(uVar12,0x22);
    iVar7 = FUN_007c5120(uVar12);
    iVar6 = iVar7 + 0x30 + iVar6 * 0x40;
    iVar7 = FUN_007c51a0(uVar12,0x35);
    iVar8 = FUN_007c5120(uVar12);
    iVar7 = iVar8 + 0x30 + iVar7 * 0x40;
    iVar8 = FUN_007c51a0(uVar12,0x2b);
    iVar9 = FUN_007c5120(uVar12);
    iVar8 = iVar9 + 0x30 + iVar8 * 0x40;
    if (*(int *)(param_1 + 0x14) == 0) {
      param_1 = param_1 + 4;
    }
    else {
      param_1 = *(int *)(param_1 + 0x14) + 0x30;
    }
    fVar2 = *(float *)(param_1 + 8);
    if ((ABS(*(float *)(iVar5 + 8) - fVar2) < 0.05) &&
       (iVar5 = FUN_004a9be0("water_swim",iVar5,0,0), iVar5 != 0)) {
      FUN_004aa3d0();
      FUN_004e2bb0(0x4a,0,0x3f800000,0,0,0,0);
    }
    if ((ABS(*(float *)(iVar6 + 8) - fVar2) < 0.05) &&
       (iVar5 = FUN_004a9be0("water_swim",iVar6,0,0), iVar5 != 0)) {
      FUN_004aa3d0();
      FUN_004e2bb0(0x4a,0,0x3f800000,0,0,0,0);
    }
    if ((ABS(*(float *)(iVar7 + 8) - fVar2) < 0.05) &&
       (iVar5 = FUN_004a9be0("water_swim",iVar7,0,0), iVar5 != 0)) {
      FUN_004aa3d0();
      FUN_004e2bb0(0x4a,0,0x3f800000,0,0,0,0);
    }
    if (0.05 <= ABS(*(float *)(iVar8 + 8) - fVar2)) {
      ExceptionList = pvStack_c;
      return;
    }
    iVar5 = FUN_004a9be0("water_swim",iVar8,0,0);
    if (iVar5 == 0) {
      ExceptionList = pvStack_c;
      return;
    }
    FUN_004aa3d0();
    uVar12 = 0x4a;
  }
  else {
    if (sVar1 != 3) {
      if (sVar1 != 4) {
        ExceptionList = pvStack_c;
        return;
      }
      iVar5 = 5;
      cVar3 = FUN_005df8f0();
      if (cVar3 != '\0') {
        FUN_00559af0(8);
        iVar5 = FUN_00821b40();
      }
      iVar6 = FUN_00407180(0,100);
      if (iVar5 <= iVar6) {
        ExceptionList = pvStack_c;
        return;
      }
      uVar12 = FUN_00734a40(*(undefined4 *)(param_1 + 0x18));
      iVar5 = FUN_007c5120(uVar12);
      fStack_34 = *(float *)(iVar5 + 0xf0);
      uStack_30 = *(undefined4 *)(iVar5 + 0xf4);
      uStack_2c = *(undefined4 *)(iVar5 + 0xf8);
      if ((_DAT_00c19684 & 1) == 0) {
        _DAT_00c19684 = _DAT_00c19684 | 1;
        uStack_4 = 0;
        FUN_004ab290(0x3f800000,0x3f800000,0x3f800000,0x3e800000,0x3e99999a,0,0x3f000000);
        uStack_4 = 0xffffffff;
      }
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0x40000000;
      FUN_004aa440(&fStack_34,&uStack_40,0,&DAT_00c19668,0xbf800000,0x3f99999a,0x3f19999a,0);
      ExceptionList = pvStack_c;
      return;
    }
    if (*(char *)(in_ECX + 0x60) != '\0') {
      ExceptionList = pvStack_c;
      return;
    }
    fStack_4c = fStack_58;
    fStack_48 = fStack_54;
    fStack_44 = fStack_50;
    FUN_004a1070(&fStack_4c);
    *(undefined1 *)(in_ECX + 0x60) = 1;
    uVar12 = 0x4b;
  }
  FUN_004e2bb0(uVar12,0,0x3f800000,0,0,0,0);
  ExceptionList = pvStack_c;
  return;
}

