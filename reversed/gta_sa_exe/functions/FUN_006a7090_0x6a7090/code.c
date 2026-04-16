/*
 * Decompiled function
 * Entry address: 0x6a7090
 * Signature: undefined FUN_006a7090(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006c22c0 @ 0x6c22c0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_006a6140 @ 0x6a6140 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004ab290 @ 0x4ab290 | (global)
 * CALLEE: FUN_0041bd90 @ 0x41bd90 | (global)
 * CALLEE: FUN_004aa440 @ 0x4aa440 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_00736a50 @ 0x736a50 | (global)
 * CALLEE: FUN_004a9be0 @ 0x4a9be0 | (global)
 * CALLEE: FUN_004aa2f0 @ 0x4aa2f0 | (global)
 * CALLEE: FUN_004b10c0 @ 0x4b10c0 | (global)
 * CALLEE: FUN_004aba50 @ 0x4aba50 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004b1170 @ 0x4b1170 | (global)
 * CALLEE: FUN_004aa730 @ 0x4aa730 | (global)
 * CALLEE: FUN_004aa3f0 @ 0x4aa3f0 | (global)
 * CALLEE: FUN_006d1340 @ 0x6d1340 | (global)
 * TYPE: short | short
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006a7090(char param_1)

{
  float fVar1;
  short sVar2;
  float fVar3;
  bool bVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  float *pfVar8;
  int *in_ECX;
  int iVar9;
  float10 fVar10;
  undefined4 uVar11;
  char *pcVar12;
  undefined4 uVar13;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined1 auStack_28 [12];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00847fb8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  bVar5 = FUN_006c22c0();
  if (((250.0 <= (float)in_ECX[0x130]) || ((*(byte *)((int)in_ECX + 0x36) & 0xf8) == 0x28)) ||
     ((*(byte *)((int)in_ECX + 0x42b) & 0x40) != 0)) {
    in_ECX[0x239] = 0;
    if (in_ECX[0x15f] != 0) {
      FUN_004aa3f0();
      in_ECX[0x15f] = 0;
    }
    goto LAB_006a75ff;
  }
  iVar9 = 0;
  if (((in_ECX[0x15f] == 0) && (in_ECX[0x165] != 4)) && (in_ECX[0x165] != 3)) {
    iVar9 = 1;
  }
  if ((in_ECX[0x165] == 4) || (in_ECX[0x165] == 3)) {
    if (*(char *)((int)in_ECX + 0x981) == '\0') {
      cVar6 = FUN_006a6140();
      *(char *)((int)in_ECX + 0x981) = (cVar6 != '\0') + '\x01';
    }
    if (param_1 != '\0') goto LAB_006a71f3;
    sVar2 = *(short *)((int)in_ECX + 0x22);
    bVar4 = false;
    if ((((sVar2 == 0x1d0) || (sVar2 == 0x1d1)) || (sVar2 == 0x1f5)) ||
       ((sVar2 == 0x1b9 || (sVar2 == 0x234)))) {
      bVar4 = true;
    }
    if ((*(char *)((int)in_ECX + 0x981) == '\x01') || (bVar4)) {
      iVar7 = FUN_00821b40();
      fVar3 = (float)iVar7;
      if (iVar7 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
    }
    else {
      iVar7 = FUN_00821b40();
      fVar3 = (float)iVar7;
      if (iVar7 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      fVar3 = fVar3 * 0.2;
    }
    in_ECX[0x239] = (int)(fVar3 + (float)in_ECX[0x239]);
    if (5000.0 < (float)in_ECX[0x239]) {
      (**(code **)(*in_ECX + 0xa4))(in_ECX[0x24a],0);
    }
    else {
      FUN_004ab290(0,0,0,0x3ecccccd,0x3f800000,0x3f800000,0x3e99999a);
      if (bVar4) {
        if ((*(byte *)((int)in_ECX + 0x36) & 0xf8) == 0x40) {
          uStack_1c = 0x3f000000;
          uStack_18 = 0x3dcccccd;
          uStack_10 = 0x3dcccccd;
        }
        else {
          uStack_1c = 0x3e19999a;
          uStack_18 = 0x3e99999a;
          uStack_10 = 0x3e99999a;
        }
      }
      if (((byte)DAT_00b7cb4c & 1) == 0) {
        if (in_ECX[5] == 0) {
          pfVar8 = (float *)(in_ECX + 1);
        }
        else {
          pfVar8 = (float *)(in_ECX[5] + 0x30);
        }
        fStack_58 = *pfVar8;
        fStack_54 = pfVar8[1];
        fStack_50 = pfVar8[2];
        if (bVar4) {
          fVar10 = (float10)FUN_0041bd90(0xbf000000,0x3f000000);
          fStack_40 = (float)fVar10;
          fVar10 = (float10)FUN_0041bd90(0xbf000000,0x3f000000);
          fStack_3c = (float)fVar10;
          fVar10 = (float10)FUN_0041bd90(0,0x3ecccccd);
          fStack_38 = (float)fVar10;
          fVar10 = (float10)FUN_0041bd90(0xbf333333,0x3f333333);
          uVar11 = 0x3f333333;
          uVar13 = 0xbf333333;
        }
        else {
          fVar10 = (float10)FUN_0041bd90(0xbfc00000,0x3fc00000);
          fStack_40 = (float)fVar10;
          fVar10 = (float10)FUN_0041bd90(0xbfc00000,0x3fc00000);
          fStack_3c = (float)fVar10;
          fVar10 = (float10)FUN_0041bd90(0,0x3f800000);
          fStack_38 = (float)fVar10;
          fVar10 = (float10)FUN_0041bd90(0xc0000000,0x40000000);
          uVar11 = 0x40000000;
          uVar13 = 0xc0000000;
        }
        fStack_58 = (float)(fVar10 + (float10)fStack_58);
        fVar10 = (float10)FUN_0041bd90(uVar13,uVar11);
        fStack_54 = (float)(fVar10 + (float10)fStack_54);
        FUN_004aa440(&fStack_58,&fStack_40,0,auStack_28,0xbf800000,0x3f99999a,0x3f19999a,0);
      }
    }
    if ((*(byte *)((int)in_ECX + 0x36) >> 3 != 0) && (*(byte *)((int)in_ECX + 0x36) >> 3 != 8)) {
      sVar2 = *(short *)((int)in_ECX + 0x22);
      if (((sVar2 != 0x1d0) && (((sVar2 != 0x1d1 && (sVar2 != 0x1f5)) && (sVar2 != 0x1b9)))) &&
         ((sVar2 != 0x234 && (iVar7 = FUN_00407180(0,0xfa), iVar7 < 3)))) {
        FUN_00736a50();
      }
      goto LAB_006a716c;
    }
    if ((in_ECX[0x15f] != 0) || ((float)in_ECX[0x239] <= 2500.0)) goto LAB_006a716c;
    iVar9 = 2;
LAB_006a7174:
    iVar7 = *(int *)((&DAT_00a9b0c8)[*(short *)((int)in_ECX + 0x22)] + 0x5c);
    fStack_40 = *(float *)(iVar7 + 0x54);
    fStack_3c = *(float *)(iVar7 + 0x58);
    fStack_38 = *(float *)(iVar7 + 0x5c);
    if ((in_ECX[6] != 0) && (iVar7 = *(int *)(in_ECX[6] + 4) + 0x10, iVar7 != 0)) {
      if (iVar9 == 1) {
        pcVar12 = "fire_car";
      }
      else {
        if (iVar9 != 2) goto LAB_006a7548;
        pcVar12 = "fire_large";
      }
      iVar9 = FUN_004a9be0(pcVar12,&fStack_40,iVar7,0);
      in_ECX[0x15f] = iVar9;
    }
LAB_006a7548:
    if (in_ECX[0x15f] != 0) {
      FUN_004aa2f0();
      FUN_004b10c0();
      pfVar8 = &fStack_58;
      uVar13 = 0;
      uStack_4 = 0;
      FUN_004aba50(pfVar8,0);
      FUN_004ab420(pfVar8,uVar13);
      uStack_4 = 0xffffffff;
      FUN_004b1170();
    }
  }
  else {
    iVar7 = FUN_00821b40();
    fVar3 = (float)iVar7;
    if (iVar7 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    fVar1 = (float)in_ECX[0x239];
    in_ECX[0x239] = (int)(fVar3 + fVar1);
    if (fVar3 + fVar1 <= 5000.0) goto LAB_006a716c;
LAB_006a71f3:
    (**(code **)(*in_ECX + 0xa4))(in_ECX[0x24a],0);
LAB_006a716c:
    if (iVar9 != 0) goto LAB_006a7174;
  }
  if (in_ECX[0x15f] != 0) {
    fStack_40 = (float)in_ECX[0x11] * 50.0;
    fStack_3c = (float)in_ECX[0x12] * 50.0;
    fStack_38 = (float)in_ECX[0x13] * 50.0;
    fStack_34 = fStack_40;
    fStack_30 = fStack_3c;
    fStack_2c = fStack_38;
    FUN_004aa730(&fStack_34);
  }
LAB_006a75ff:
  if ((0xe1 < bVar5) && (250.0 < (float)in_ECX[0x130])) {
    in_ECX[0x130] = (int)((float)in_ECX[0x130] - _FUN_00858ca0);
  }
  FUN_006d1340();
  ExceptionList = pvStack_c;
  return;
}

