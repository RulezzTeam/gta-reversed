/*
 * Decompiled function
 * Entry address: 0x6de886
 * Signature: undefined FUN_006de886(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_0055e710 @ 0x55e710 | (global)
 * CALLEE: FUN_006eb690 @ 0x6eb690 | (global)
 * CALLEE: FUN_0055e650 @ 0x55e650 | (global)
 * CALLEE: FUN_0040fec0 @ 0x40fec0 | (global)
 * CALLEE: FUN_0059c970 @ 0x59c970 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_0040742c @ 0x49f040 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00506eb0 @ 0x506eb0 | (global)
 * CALLEE: FUN_006d2bf0 @ 0x6d2bf0 | (global)
 * CALLEE: FUN_006d2d50 @ 0x6d2d50 | (global)
 * CALLEE: FUN_00411a00 @ 0x411a00 | (global)
 * CALLEE: FUN_00406d70 @ 0x406d70 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004ab290 @ 0x4ab290 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_0041bd90 @ 0x41bd90 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_004aa440 @ 0x4aa440 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00720930 @ 0x720930 | (global)
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: undefined1 * | undefined1
 * TYPE: char | char
 * TYPE: byte | byte
 */

undefined4
FUN_006de886(undefined4 param_1,float param_2,float param_3,float param_4,float param_5,uint param_6
            ,float param_7,float param_8,float param_9,float param_10,float param_11,float param_12,
            undefined4 param_13,float param_14,undefined4 param_15,float param_16)

{
  bool bVar1;
  bool bVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  float *pfVar6;
  undefined4 uVar7;
  float *pfVar8;
  int iVar9;
  undefined1 *puVar10;
  float fVar11;
  int *in_ECX;
  float fVar12;
  uint uVar13;
  float10 fVar14;
  int in_stack_000000cc;
  int in_stack_000000d0;
  float in_stack_000000d4;
  float in_stack_000000d8;
  int in_stack_000000dc;
  undefined4 *in_stack_000000e0;
  uint in_stack_000000e8;
  char *in_stack_000000ec;
  char *in_stack_000000f0;
  byte in_stack_000000f4;
  undefined4 *puVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  char *pcVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  
  iVar5 = FUN_0056e0d0(0xffffffff,0);
  iVar9 = in_stack_000000dc;
  if ((in_ECX[7] & 0x20000U) != 0) {
    return 0;
  }
  pfVar8 = (float *)(in_ECX[5] + 0x30);
  if (in_ECX[5] == 0) {
    pfVar8 = (float *)(in_ECX + 1);
  }
  if (DAT_00b6f03c == 0) {
    pfVar6 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar6 = (float *)(DAT_00b6f03c + 0x30);
  }
  fVar12 = (*pfVar6 - *pfVar8) * (*pfVar6 - *pfVar8) +
           (pfVar6[1] - pfVar8[1]) * (pfVar6[1] - pfVar8[1]) +
           (pfVar6[2] - pfVar8[2]) * (pfVar6[2] - pfVar8[2]);
  if ((625.0 < fVar12) && ((*(byte *)((int)in_ECX + 0x42d) & 1) == 0)) {
    return 0;
  }
  bVar2 = true;
  if (fVar12 <= 400.0) {
    if ((64.0 < fVar12) || (iVar5 == 0)) {
      uVar13 = (uint)*(byte *)((int)in_ECX + 0x22) + DAT_00b7cb4c & 1;
      goto LAB_006de95b;
    }
  }
  else {
    uVar13 = (uint)*(byte *)((int)in_ECX + 0x22) + DAT_00b7cb4c & 3;
LAB_006de95b:
    if (uVar13 != 0) {
      bVar2 = false;
    }
  }
  if (1.0 <= in_stack_000000d4) {
    return 0;
  }
  param_6 = param_6 & 0xffffff00;
  cVar4 = FUN_0055e710(*(undefined1 *)(in_stack_000000dc + 0x23));
  puVar3 = in_stack_000000e0;
  if ((cVar4 != '\0') ||
     ((((in_ECX[0x10] & 0x8000000U) != 0 &&
       (cVar4 = FUN_006eb690(*in_stack_000000e0,in_stack_000000e0[1],in_stack_000000e0[2],&param_2,1
                             ,0), cVar4 != '\0')) && ((float)puVar3[2] <= param_2)))) {
    param_6 = CONCAT31(param_6._1_3_,1);
  }
  bVar1 = in_stack_000000d8 < 1.0;
  if (((in_stack_000000d0 == 1) && ((0.1 < in_stack_000000d8 || (in_stack_000000cc == 1)))) &&
     (iVar5 = FUN_0055e650(*(undefined1 *)(iVar9 + 0x23)), iVar5 == 1)) {
    fVar12 = (float)in_ECX[0x11] * -50.0;
    fVar11 = (float)in_ECX[0x12] * -50.0;
    param_5 = (float)in_ECX[0x13] * -50.0 + 2.5;
    param_1 = in_stack_000000d8 * 32.0;
    param_3 = fVar12;
    param_4 = fVar11;
    if ((in_stack_000000cc == 1) && (in_stack_000000d8 < 0.2)) {
      param_2 = (float)in_ECX[0x127];
      uVar7 = FUN_0040fec0(&stack0x00000044,in_ECX[5] + 0x10,param_2,0xc1400000);
      pfVar8 = (float *)FUN_0040fec0(&stack0x00000050,uVar7);
      fVar12 = *pfVar8;
      fVar11 = pfVar8[1];
      param_5 = pfVar8[2] + 2.5;
      param_1 = 10.0;
    }
    param_9 = param_5;
    param_7 = fVar12;
    param_8 = fVar11;
    fVar14 = (float10)FUN_0059c970();
    param_2 = (float)fVar14;
    uVar7 = FUN_00821b40(in_ECX[0x11],in_ECX[0x12],in_ECX[0x13],1,0x3dcccccd,0x3e99999a);
    thunk_FUN_0040742c(puVar3,&param_7,param_2,uVar7);
    uVar21 = 1;
    uVar20 = 0;
    uVar18 = 0x3f800000;
    uVar17 = 0x3f800000;
    uVar16 = 0;
    param_2 = (float)CONCAT31(param_2._1_3_,*(undefined1 *)(iVar9 + 0x23));
    param_1 = (float)CONCAT31(param_1._1_3_,*(undefined1 *)(iVar9 + 0x20));
    fVar12 = param_2;
    puVar15 = puVar3;
    uVar7 = FUN_0056e210(0,param_1,param_2,puVar3,0,0x3f800000,0x3f800000,0,1);
    FUN_00506eb0(in_ECX,uVar7,param_1,fVar12,puVar15,uVar16,uVar17,uVar18,uVar20,uVar21);
  }
  FUN_006d2bf0(iVar9);
  if (in_stack_000000cc == 1) {
    iVar9 = FUN_006d2d50(iVar9,bVar1,1,param_6);
    if ((iVar9 != 0) && (bVar2)) {
      FUN_004ab290(0x3f666666,0x3f666666,0x3f800000,0x3f000000,0x3f800000,0x3f800000,0x3f000000);
      fVar14 = (float10)FUN_004082c0();
      if ((float10)0.15 < fVar14) {
        param_13 = 0x3e99999a;
        param_14 = 0.5;
      }
      iVar9 = in_ECX[0x165];
      if ((iVar9 == 9) || (iVar9 == 2)) {
        param_14 = param_14 * 0.5;
      }
      else if (iVar9 == 10) {
        param_14 = param_14 * 0.2;
        param_16 = param_16 * 0.3;
      }
      param_2 = ABS((float)in_ECX[0x127]);
      fVar14 = (float10)FUN_0041bd90(0,param_2 * (float)in_ECX[0x11] * -30.0);
      param_7 = (float)fVar14;
      fVar14 = (float10)FUN_0041bd90(0,param_2 * (float)in_ECX[0x12] * -30.0);
      param_8 = (float)fVar14;
      iVar9 = _rand();
      param_2 = (float)(iVar9 % 10000);
      param_9 = (float)(int)param_2 * 0.0001 * 0.8;
      fVar14 = (float10)FUN_0041bd90(0x3f000000,0x3f800000);
      param_12 = (float)fVar14;
      param_11 = (float)(fVar14 * (float10)0.9);
      param_10 = (float)(fVar14 * (float10)0.9);
      FUN_004aa440(puVar3,&param_7,0,&param_10,0xbf800000,in_ECX[0x4b],0x3f19999a,0);
    }
    if (in_stack_000000d0 == 1) {
      return 0;
    }
    param_3 = (float)*puVar3;
    param_4 = (float)puVar3[1];
    param_5 = (float)puVar3[2];
    uVar13 = in_stack_000000e8;
    if (*(short *)((int)in_ECX + 0x22) == 0x1d7) {
      if ((int)in_stack_000000e8 < 2) {
        puVar10 = &stack0x0000008c;
LAB_006deedb:
        uVar13 = in_stack_000000e8;
        uVar7 = FUN_0040fec0(puVar10,in_ECX[5],0x3e19999a);
        FUN_00411a00(uVar7);
      }
      else {
        puVar10 = &stack0x000000a4;
LAB_006df356:
        uVar13 = in_stack_000000e8;
        uVar7 = FUN_0040fec0(puVar10,in_ECX[5],0x3e19999a);
        FUN_00406d70(uVar7);
      }
    }
  }
  else {
    if (in_stack_000000cc == 2) {
      if ((in_stack_000000f4 & 4) != 0) {
        return 0;
      }
      if (((0.03 < in_stack_000000d8) && (iVar9 = FUN_006d2d50(iVar9,bVar1,0,param_6), iVar9 != 0))
         && (bVar2)) {
        FUN_004ab290(0x3f666666,0x3f666666,0x3f800000,0x3f000000,0x3f333333,0x3f800000,0x3e99999a);
        iVar9 = in_ECX[0x165];
        param_7 = 0.0;
        param_8 = 0.0;
        param_9 = 0.5;
        if ((iVar9 == 9) || (iVar9 == 2)) {
          param_14 = param_14 * 0.5;
        }
        else if (iVar9 == 10) {
          param_14 = param_14 * 0.2;
          param_16 = param_16 * 0.3;
        }
        FUN_0040fec0(&param_3,in_ECX + 0x11,DAT_00b7cb5c);
        FUN_004082c0();
        fVar11 = (float)FUN_00821b40();
        fVar12 = 1.4013e-45;
        if (0 < (int)fVar11) {
          fVar12 = fVar11;
        }
        param_1 = 0.0;
        param_2 = fVar12;
        if (0 < (int)fVar12) {
          param_2 = (float)(int)fVar12;
          do {
            fVar14 = (float10)FUN_0041bd90(0x3f000000,0x3f800000);
            param_12 = (float)fVar14;
            param_11 = (float)(fVar14 * (float10)0.9);
            param_10 = (float)(fVar14 * (float10)0.9);
            uVar7 = FUN_0040fec0(&stack0x000000b0,&param_3,1.0 - (float)(int)param_1 / param_2);
            FUN_0040fe60(&stack0x00000044,puVar3,uVar7);
            FUN_004aa440(&stack0x00000044,&param_7,0x3e99999a,&param_10,0xbf800000,in_ECX[0x4b],
                         0x3f19999a,0);
            param_1 = (float)((int)param_1 + 1);
          } while ((int)param_1 < (int)fVar12);
        }
      }
      uVar13 = in_stack_000000e8;
      if (in_stack_000000d0 == 1) {
        return 0;
      }
      param_3 = (float)*puVar3;
      param_4 = (float)puVar3[1];
      param_5 = (float)puVar3[2];
      if (*(short *)((int)in_ECX + 0x22) == 0x1d7) {
        if ((int)in_stack_000000e8 < 2) {
          uVar7 = FUN_0040fec0(&stack0x00000068,in_ECX[5],0x3e19999a);
          FUN_00411a00(uVar7);
        }
        else {
          uVar7 = FUN_0040fec0(&stack0x00000074,in_ECX[5],0x3e19999a);
          FUN_00406d70(uVar7);
        }
      }
      if ((char)param_6 != '\0') {
        return 0;
      }
      iVar9 = in_ECX[5];
      fVar14 = (float10)(**(code **)(*in_ECX + 0xfc))(uVar13 & 1);
      uVar7 = *(undefined4 *)(iVar9 + 0x14);
      fVar12 = (float)fVar14;
      uVar16 = *(undefined4 *)(iVar9 + 0x10);
      pcVar19 = in_stack_000000ec;
      goto LAB_006df3ae;
    }
    if (in_stack_000000cc != 3) {
      if (0.03 < in_stack_000000d8) {
        FUN_006d2d50(iVar9,bVar1,0,param_6);
      }
      pcVar19 = in_stack_000000f0;
      uVar13 = in_stack_000000e8;
      if (((((*(byte *)((int)in_ECX + 0x42d) & 1) == 0) || ((in_stack_000000e8 & 1) == 0)) ||
          (SQRT((float)in_ECX[0x12] * (float)in_ECX[0x12] +
                (float)in_ECX[0x11] * (float)in_ECX[0x11]) <= 0.04)) &&
         ((*in_stack_000000f0 == '\0' && ((in_stack_000000f4 & 2) == 0)))) {
        return 0;
      }
      if (in_stack_000000d0 == 1) {
        return 0;
      }
      param_3 = (float)*puVar3;
      param_4 = (float)puVar3[1];
      param_5 = (float)puVar3[2];
      if (*(short *)((int)in_ECX + 0x22) == 0x1d7) {
        if ((int)in_stack_000000e8 < 2) {
          uVar7 = FUN_0040fec0(&stack0x00000050,in_ECX[5],0x3e19999a);
          FUN_00411a00(uVar7);
        }
        else {
          uVar7 = FUN_0040fec0(&stack0x0000005c,in_ECX[5],0x3e19999a);
          FUN_00406d70(uVar7);
        }
      }
      if ((char)param_6 != '\0') {
        return 0;
      }
      iVar9 = in_ECX[5];
      fVar14 = (float10)(**(code **)(*in_ECX + 0xfc))(uVar13 & 1);
      uVar7 = *(undefined4 *)(iVar9 + 0x14);
      uVar16 = *(undefined4 *)(iVar9 + 0x10);
      fVar12 = (float)fVar14;
      goto LAB_006df3ae;
    }
    if (((0.03 < in_stack_000000d8) && (iVar9 = FUN_006d2d50(iVar9,bVar1,0,param_6), iVar9 != 0)) &&
       (bVar2)) {
      FUN_004ab290(0x3f666666,0x3f666666,0x3f800000,0x3f000000,0x3f333333,0x3f800000,0x3e99999a);
      iVar9 = in_ECX[0x165];
      param_7 = 0.0;
      param_8 = 0.0;
      param_9 = 0.5;
      if ((iVar9 == 9) || (iVar9 == 2)) {
        param_14 = param_14 * 0.5;
      }
      else if (iVar9 == 10) {
        param_14 = param_14 * 0.2;
        param_16 = param_16 * 0.3;
      }
      FUN_0040fec0(&param_3,in_ECX + 0x11,DAT_00b7cb5c);
      FUN_004082c0();
      iVar5 = FUN_00821b40();
      iVar9 = 1;
      if (0 < iVar5) {
        iVar9 = iVar5;
      }
      param_2 = 0.0;
      if (0 < iVar9) {
        do {
          fVar12 = param_2;
          fVar14 = (float10)FUN_0041bd90(0x3f000000,0x3f800000);
          param_12 = (float)fVar14;
          param_11 = (float)(fVar14 * (float10)0.9);
          param_10 = (float)(fVar14 * (float10)0.9);
          uVar7 = FUN_0040fec0(&stack0x000000bc,&param_3,1.0 - (float)(int)param_2 / (float)iVar9);
          FUN_0040fe60(&stack0x00000044,puVar3,uVar7);
          FUN_004aa440(&stack0x00000044,&param_7,0x3e99999a,&param_10,0xbf800000,in_ECX[0x4b],
                       0x3f19999a,0);
          param_2 = (float)((int)fVar12 + 1);
        } while ((int)param_2 < iVar9);
      }
    }
    if (in_stack_000000d0 == 1) {
      return 0;
    }
    param_3 = (float)*puVar3;
    param_4 = (float)puVar3[1];
    param_5 = (float)puVar3[2];
    uVar13 = in_stack_000000e8;
    if (*(short *)((int)in_ECX + 0x22) == 0x1d7) {
      if (1 < (int)in_stack_000000e8) {
        puVar10 = &stack0x00000080;
        goto LAB_006df356;
      }
      puVar10 = &stack0x00000098;
      goto LAB_006deedb;
    }
  }
  if ((char)param_6 != '\0') {
    return 0;
  }
  iVar9 = in_ECX[5];
  fVar14 = (float10)(**(code **)(*in_ECX + 0xfc))(uVar13 & 1);
  uVar7 = *(undefined4 *)(iVar9 + 0x14);
  fVar12 = (float)fVar14;
  uVar16 = *(undefined4 *)(iVar9 + 0x10);
  pcVar19 = in_stack_000000ec;
LAB_006df3ae:
  FUN_00720930(uVar13 + (int)in_ECX,&param_2,uVar16,uVar7,in_stack_000000e8,pcVar19,fVar12);
  return 0;
}

