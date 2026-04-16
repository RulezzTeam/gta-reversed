/*
 * Decompiled function
 * Entry address: 0x6a8588
 * Signature: undefined FUN_006a8588(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f1200 @ 0x7f1200 | (global)
 * CALLEE: FUN_005a1ee0 @ 0x5a1ee0 | (global)
 * CALLEE: FUN_005a1d10 @ 0x5a1d10 | (global)
 * CALLEE: FUN_007f0990 @ 0x7f0990 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005a2cb0 @ 0x5a2cb0 | (global)
 * CALLEE: FUN_0059c050 @ 0x59c050 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_0040fdb0 @ 0x40fdb0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * CALLEE: FUN_0059f330 @ 0x59f330 | (global)
 * CALLEE: FUN_007f0410 @ 0x7f0410 | (global)
 * CALLEE: FUN_00749e60 @ 0x749e60 | (global)
 * CALLEE: FUN_0074bf20 @ 0x74bf20 | (global)
 * CALLEE: FUN_007328a0 @ 0x7328a0 | (global)
 * CALLEE: FUN_00533ed0 @ 0x533ed0 | (global)
 * CALLEE: FUN_0059f350 @ 0x59f350 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0040fe90 @ 0x40fe90 | (global)
 * CALLEE: FUN_0046ae00 @ 0x46ae00 | (global)
 * CALLEE: FUN_005429f0 @ 0x5429f0 | (global)
 * CALLEE: FUN_00536bc0 @ 0x536bc0 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: thunk_FUN_00401c9d @ 0x4185c0 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: char | char
 */

int * FUN_006a8588(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  void *in_EAX;
  int *piVar4;
  undefined4 *puVar5;
  float fVar6;
  undefined4 uVar7;
  float *pfVar8;
  float *pfVar9;
  undefined4 uVar10;
  int in_ECX;
  int iVar11;
  int iVar12;
  undefined4 unaff_EBX;
  undefined4 *puVar13;
  float10 fVar14;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  undefined1 auStack_64 [64];
  undefined1 auStack_24 [28];
  void *pvStack_8;
  undefined1 *puStack_4;
  
  puStack_4 = &LAB_00847ffb;
  ExceptionList = &pvStack_8;
  if ((0x95 < DAT_00bb4a70) || (iVar11 = *(int *)(in_ECX + 0x648 + param_2 * 4), iVar11 == 0)) {
    ExceptionList = in_EAX;
    return (int *)0x0;
  }
  fStack_7c = 0.0;
  pvStack_8 = in_EAX;
  FUN_007f1200(iVar11,&LAB_006a0750,&fStack_7c);
  if (fStack_7c == 0.0) {
    ExceptionList = pvStack_8;
    return (int *)0x0;
  }
  *(undefined1 *)(DAT_00b7449c + 0x11) = 1;
  fStack_78 = (float)FUN_005a1ee0(0x17c);
  if (fStack_78 == 0.0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_005a1d10();
  }
  *(undefined1 *)(DAT_00b7449c + 0x11) = 0;
  if (piVar4 == (int *)0x0) {
    ExceptionList = pvStack_8;
    return (int *)0x0;
  }
  puVar5 = (undefined4 *)FUN_007f0990(*(undefined4 *)(in_ECX + 0x648 + param_2 * 4));
  if (param_2 == 0x12) {
    (**(code **)(*piVar4 + 0x18))(0x179);
    goto LAB_006a874d;
  }
  switch(param_3) {
  case 0:
    (**(code **)(*piVar4 + 0x18))(0x177);
    FUN_0059c050(puVar5,0);
    iVar12 = *(int *)(in_ECX + 0x14);
    iVar11 = iVar12 + 0x30;
    if (iVar12 == 0) {
      iVar11 = in_ECX + 4;
    }
    uVar7 = FUN_0040fe60(&fStack_6c,auStack_24,iVar11,iVar12,0,0);
    fVar14 = (float10)FUN_0040fdb0(uVar7);
    FUN_005a2cb0((float)-fVar14);
    FUN_0059acd0();
    break;
  case 1:
    uVar7 = 0x17b;
    goto LAB_006a8745;
  case 2:
    (**(code **)(*piVar4 + 0x18))(0x176);
    FUN_005a2cb0(0,0xbf000000,0);
    piVar4[7] = piVar4[7] | 0x4000;
    break;
  case 3:
    (**(code **)(*piVar4 + 0x18))(0x179);
    FUN_005a2cb0(0,0x3ecccccd,0);
    break;
  case 4:
    (**(code **)(*piVar4 + 0x18))(0x17a);
    FUN_005a2cb0(0,0xbe99999a,0);
    break;
  default:
    uVar7 = 0x178;
LAB_006a8745:
    (**(code **)(*piVar4 + 0x18))(uVar7);
  }
LAB_006a874d:
  FUN_0059f330((int)*(short *)(in_ECX + 0x22));
  fVar6 = (float)FUN_007f0410();
  fStack_7c = fVar6;
  uVar7 = FUN_00749e60(unaff_EBX);
  puVar13 = (undefined4 *)((int)fVar6 + 0x10);
  for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
    *puVar13 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar13 = puVar13 + 1;
  }
  FUN_0074bf20(uVar7,fStack_7c);
  FUN_007328a0(uVar7,0);
  FUN_00533ed0(uVar7,1);
  piVar4[7] = piVar4[7] | 0x80000;
  piVar4[0x23] = 0x41200000;
  piVar4[0x24] = 0x41c80000;
  piVar4[0x26] = 0x3f7851ec;
  piVar4[0x27] = 0x3dcccccd;
  piVar4[0x28] = 0x3dda740f;
  *(undefined1 *)(piVar4 + 0x4f) = 3;
  (**(code **)(*piVar4 + 0x10))(0);
  piVar4[0x50] = piVar4[0x50] & 0xfffffffeU | 0x80;
  *(undefined1 *)(piVar4 + 0x53) = *(undefined1 *)(in_ECX + 0x434);
  *(undefined1 *)((int)piVar4 + 0x14d) = *(undefined1 *)(in_ECX + 0x435);
  FUN_0059f350(*(undefined4 *)(in_ECX + 0x59c),(int)*(short *)(in_ECX + 0x598));
  DAT_00bb4a70 = DAT_00bb4a70 + 1;
  if (DAT_00bb4a70 < 0x15) {
    if (DAT_00bb4a70 < 0xb) {
      piVar4[0x54] = DAT_00b7cb84 + 20000;
    }
    else {
      iVar11 = FUN_00821b40();
      piVar4[0x54] = iVar11;
    }
  }
  else {
    iVar11 = FUN_00821b40();
    piVar4[0x54] = iVar11;
  }
  pfVar9 = (float *)(piVar4 + 0x11);
  *pfVar9 = *(float *)(in_ECX + 0x44);
  piVar4[0x12] = *(int *)(in_ECX + 0x48);
  piVar4[0x13] = *(int *)(in_ECX + 0x4c);
  if ((float)piVar4[0x13] <= 0.0) {
    if ((*(float *)(*(int *)(in_ECX + 0x14) + 0x28) <= 0.0) || ((param_1 != 3 && (param_1 != 4)))) {
      fVar6 = (float)piVar4[0x13] * 0.25;
    }
    else {
      fVar6 = 0.04 - (float)piVar4[0x13] * 1.5;
    }
  }
  else {
    fVar6 = (float)piVar4[0x13] * 1.5;
  }
  piVar4[0x13] = (int)fVar6;
  *pfVar9 = *pfVar9 * 0.75;
  piVar4[0x12] = (int)((float)piVar4[0x12] * 0.75);
  fStack_70 = *(float *)(in_ECX + 0x50) + *(float *)(in_ECX + 0x50);
  fStack_6c = *(float *)(in_ECX + 0x54) + *(float *)(in_ECX + 0x54);
  fStack_68 = *(float *)(in_ECX + 0x58) + *(float *)(in_ECX + 0x58);
  piVar4[0x14] = (int)fStack_70;
  piVar4[0x15] = (int)fStack_6c;
  piVar4[0x16] = (int)fStack_68;
  pfVar9 = (float *)(*(int *)(in_ECX + 0x14) + 0x30);
  if (*(int *)(in_ECX + 0x14) == 0) {
    pfVar9 = (float *)(in_ECX + 4);
  }
  if (piVar4[5] == 0) {
    pfVar8 = (float *)(piVar4 + 1);
  }
  else {
    pfVar8 = (float *)(piVar4[5] + 0x30);
  }
  fStack_74 = pfVar8[2] - pfVar9[2];
  fStack_78 = pfVar8[1] - pfVar9[1];
  fStack_7c = *pfVar8 - *pfVar9;
  FUN_0059c910();
  if ((param_1 == 3) || (param_1 == 4)) {
    iVar11 = *(int *)(in_ECX + 0x14);
    fStack_7c = fStack_7c + *(float *)(iVar11 + 0x20);
    fStack_78 = fStack_78 + *(float *)(iVar11 + 0x24);
    fStack_74 = fStack_74 + *(float *)(iVar11 + 0x28);
    if (0.0 < *(float *)(iVar11 + 0x28)) {
      uVar7 = FUN_0040fe90(&fStack_70,
                           SQRT(*(float *)(in_ECX + 0x48) * *(float *)(in_ECX + 0x48) +
                                *(float *)(in_ECX + 0x44) * *(float *)(in_ECX + 0x44)),iVar11 + 0x20
                          );
      FUN_0046ae00(uVar7);
    }
  }
  FUN_005429f0(fStack_7c,fStack_78,fStack_74);
  if (param_1 == 1) {
    piVar4[0x24] = 0x40a00000;
    piVar4[0x14] = 0x3f000000;
    piVar4[0x26] = 0x3f7d70a4;
  }
  if (((*(byte *)(in_ECX + 0x36) & 0xf8) == 0x28) &&
     (cVar3 = FUN_00536bc0(), iVar11 = DAT_00b6f03c, cVar3 != '\0')) {
    iVar1 = *(int *)(in_ECX + 0x14);
    iVar12 = iVar1 + 0x30;
    if (iVar1 == 0) {
      iVar12 = in_ECX + 4;
    }
    puVar5 = (undefined4 *)(DAT_00b6f03c + 0x30);
    if (DAT_00b6f03c == 0) {
      puVar5 = &DAT_00b6f02c;
    }
    pfVar9 = (float *)FUN_0040fe60(&fStack_70,puVar5,iVar12);
    if (-0.5 < fStack_7c * *pfVar9 + fStack_74 * pfVar9[2] + fStack_78 * pfVar9[1]) {
      iVar12 = iVar1 + 0x30;
      if (iVar1 == 0) {
        iVar12 = in_ECX + 4;
      }
      puVar5 = (undefined4 *)(iVar11 + 0x30);
      if (iVar11 == 0) {
        puVar5 = &DAT_00b6f02c;
      }
      pfVar9 = (float *)FUN_0040fe60(&fStack_70,puVar5,iVar12);
      fStack_7c = *pfVar9;
      fStack_78 = pfVar9[1];
      fStack_74 = pfVar9[2];
      FUN_0059c910();
      fStack_74 = fStack_74 + 0.3;
      puVar5 = (undefined4 *)FUN_0040fe90(auStack_64,0x40a00000,&fStack_7c);
      FUN_005429f0(*puVar5,puVar5[1],puVar5[2]);
    }
  }
  iVar11 = piVar4[5];
  uVar7 = *(undefined4 *)(in_ECX + 0x14);
  uVar2 = *(undefined4 *)((&DAT_00a9b0c8)[*(short *)((int)piVar4 + 0x22)] + 0x14);
  uVar10 = FUN_00535300(&DAT_00b9acd0,0,0,0);
  iVar11 = thunk_FUN_00401c9d(iVar11,uVar2,uVar7,uVar10);
  if (0 < iVar11) {
    piVar4[0x4a] = in_ECX;
  }
  if ((*(uint *)(in_ECX + 0x40) & 0x20000000) != 0) {
    piVar4[0x10] = piVar4[0x10] | 0x20000000;
  }
  FUN_00563220(piVar4);
  ExceptionList = pvStack_8;
  return piVar4;
}

