/*
 * Decompiled function
 * Entry address: 0x6c94a0
 * Signature: undefined FUN_006c94a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_006d6480 @ 0x6d6480 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004c7d20 @ 0x4c7d20 | (global)
 * CALLEE: FUN_00821e70 @ 0x821e70 | (global)
 * CALLEE: thunk_FUN_00401a84 @ 0x6aa290 | (global)
 * CALLEE: FUN_0059bd10 @ 0x59bd10 | (global)
 * CALLEE: FUN_0059bbb0 @ 0x59bbb0 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0059c600 @ 0x59c600 | (global)
 * CALLEE: FUN_0059c080 @ 0x59c080 | (global)
 * CALLEE: FUN_0059bb60 @ 0x59bb60 | (global)
 * CALLEE: FUN_004c7dd0 @ 0x4c7dd0 | (global)
 * CALLEE: FUN_0059af80 @ 0x59af80 | (global)
 * CALLEE: thunk_FUN_00403907 @ 0x6dba30 | (global)
 * CALLEE: FUN_007f1200 @ 0x7f1200 | (global)
 * CALLEE: FUN_006d2960 @ 0x6d2960 | (global)
 * CALLEE: FUN_006b0690 @ 0x6b0690 | (global)
 * CALLEE: FUN_004aa3f0 @ 0x4aa3f0 | (global)
 * CALLEE: FUN_004a9be0 @ 0x4a9be0 | (global)
 * CALLEE: FUN_004aa2f0 @ 0x4aa2f0 | (global)
 * CALLEE: FUN_004aa910 @ 0x4aa910 | (global)
 * CALLEE: FUN_004aa890 @ 0x4aa890 | (global)
 * CALLEE: FUN_0059be30 @ 0x59be30 | (global)
 * CALLEE: FUN_004aa630 @ 0x4aa630 | (global)
 * CALLEE: FUN_004aa660 @ 0x4aa660 | (global)
 * CALLEE: FUN_004aa6c0 @ 0x4aa6c0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * CALLEE: FUN_00822130 @ 0x822130 | (global)
 * CALLEE: FUN_00407ebb @ 0x407ebb | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: undefined1 | undefined1
 * TYPE: void * | void
 * TYPE: undefined4[27] | undefined4[27
 * TYPE: short | short
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006c94a0(void)

{
  short sVar1;
  char cVar2;
  int iVar3;
  int *in_ECX;
  float *pfVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  undefined4 uVar8;
  int *piVar9;
  float10 fVar10;
  float10 fVar11;
  float fVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fStack_130;
  int iStack_12c;
  float fStack_128;
  int iStack_11c;
  undefined4 uStack_118;
  float fStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  int iStack_fc;
  undefined1 auStack_f8 [8];
  float fStack_f0;
  float fStack_ec;
  float fStack_e0;
  float fStack_dc;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c4;
  undefined4 uStack_b4;
  undefined4 uStack_94;
  undefined4 auStack_90 [27];
  undefined1 uStack_24;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_008485ab;
  pvStack_c = ExceptionList;
  uStack_94 = 0;
  auStack_90[0] = 0;
  iVar6 = (&DAT_00a9b0c8)[*(short *)((int)in_ECX + 0x22)];
  uStack_4 = 0;
  uStack_10c = 0;
  ExceptionList = &pvStack_c;
  iStack_fc = iVar6;
  FUN_00535300();
  FUN_006d6480();
  if (*(short *)((int)in_ECX + 0x22) == 0x21b) {
    (**(code **)(*in_ECX + 0x114))();
  }
  if ((*(byte *)((int)in_ECX + 0x42b) & 1) != 0) {
    (**(code **)(*in_ECX + 0xd0))();
    iVar5 = 0;
    pfVar7 = (float *)(in_ECX + 0x20e);
    pfVar4 = (float *)(in_ECX + 0x1ce);
    do {
      fVar12 = 1.0 - pfVar7[0x10] / pfVar7[0x14];
      fStack_128 = (pfVar7[-0x19] - fVar12) / (1.0 - fVar12);
      FUN_004c7d20(iVar5,auStack_f8,1);
      fVar12 = fStack_f0 + *(float *)(in_ECX[0xe1] + 0xb8);
      if (0.0 < fStack_128) {
        fVar12 = fVar12 - fStack_128 * pfVar7[0x10];
      }
      if ((fVar12 <= *pfVar7) &&
         (((in_ECX[0x10] & 0x4000000U) == 0 || ((in_ECX[0xe3] & 0x20000U) == 0)))) {
        fVar12 = (fVar12 - *pfVar7) * 0.75 + *pfVar7;
      }
      *pfVar7 = fVar12;
      if (*(short *)((int)in_ECX + 0x22) == 0x250) {
        if (1.0 <= pfVar7[-0x19]) {
          fVar10 = (float10)pfVar7[-4] * (float10)0.95;
        }
        else {
          iVar6 = in_ECX[5];
          fStack_130 = *(float *)(iVar6 + 0x14) * *pfVar4 +
                       pfVar4[-1] * *(float *)(iVar6 + 0x10) + *(float *)(iVar6 + 0x18) * pfVar4[1];
          if (fStack_130 < -1.0) {
            fStack_130 = -1.0;
            fVar10 = (float10)FUN_00821e70();
            fVar10 = -fVar10;
          }
          else if (fStack_130 <= 1.0) {
            fVar10 = (float10)FUN_00821e70();
            fVar10 = -fVar10;
          }
          else {
            fStack_130 = 1.0;
            fVar10 = (float10)FUN_00821e70();
            fVar10 = -fVar10;
          }
        }
        pfVar7[-4] = (float)fVar10;
      }
      iVar5 = iVar5 + 1;
      pfVar7 = pfVar7 + 1;
      pfVar4 = pfVar4 + 0xb;
      iVar6 = iStack_fc;
    } while (iVar5 < 4);
  }
  uVar8 = 1;
  thunk_FUN_00401a84(4,1);
  iVar5 = 7;
  thunk_FUN_00401a84(7,1);
  fVar12 = 2.8026e-45;
  thunk_FUN_00401a84(2,1);
  if (*(short *)((int)in_ECX + 0x22) == 0x208) {
    uVar8 = 3;
  }
  thunk_FUN_00401a84(5,uVar8);
  fVar15 = DAT_00b7cb5c * (float)in_ECX[0x271] + (float)in_ECX[0x272];
  in_ECX[0x272] = (int)fVar15;
  if (6.2831855 < fVar15) {
    fVar15 = (float)in_ECX[0x272];
    do {
      fVar15 = fVar15 - 6.2831855;
    } while (6.2831855 < fVar15);
    in_ECX[0x272] = (int)fVar15;
  }
  if ((*(byte *)((int)in_ECX + 0x36) & 0xf8) < 0x19) {
    if (in_ECX[0x1a2] != 0) {
      FUN_0059bd10(in_ECX[0x1a2] + 0x10,0);
      FUN_0059bbb0();
      iVar13 = *(int *)(iVar6 + 0x5c);
      if (((*(float *)(iVar13 + 0x84) != 0.0) || (*(float *)(iVar13 + 0x88) != 0.0)) ||
         (*(float *)(iVar13 + 0x8c) != 0.0)) {
        FUN_0059c910();
      }
      FUN_0059c600(&stack0xfffffebc,(float)in_ECX[0x262] * 0.6981317);
      FUN_0059c080(uStack_b4);
      if ((*(short *)((int)in_ECX + 0x22) == 0x21b) && (in_ECX[0x1aa] != 0)) {
        FUN_0059bd10(in_ECX[0x1aa] + 0x10,0);
        FUN_0059bbb0();
        FUN_0059c080(uStack_b4);
      }
    }
    if (in_ECX[0x1a6] != 0) {
      fVar15 = 1.0;
      fVar14 = 0.0;
      if (((1.0 < *(float *)(in_ECX[0xe2] + 0x34)) && (ABS((float)in_ECX[0x273]) < 1.0)) &&
         ((in_ECX[0x1a7] != 0 || (in_ECX[0x1a8] != 0)))) {
        fVar15 = (1.0 - ABS((float)in_ECX[0x273])) * 0.5 + 1.0;
        fVar14 = (1.0 - ABS((float)in_ECX[0x273])) * 0.3;
      }
      FUN_0059bd10(in_ECX[0x1a6] + 0x10,0);
      FUN_0059bbb0();
      iVar13 = *(int *)(iVar6 + 0x5c);
      if (((*(float *)(iVar13 + 0x6c) == 0.0) && (*(float *)(iVar13 + 0x70) == 0.0)) &&
         (*(float *)(iVar13 + 0x74) == 0.0)) {
        fVar16 = 1.0;
      }
      else {
        fVar16 = *(float *)(iVar13 + 0x6c) - fStack_c4;
        FUN_0059c910();
      }
      FUN_0059c600(&stack0xfffffebc,(float)in_ECX[0x264] * -0.5235988 + fVar14);
      FUN_0059c080(uStack_b4);
      if (1.0 < fVar15) {
        FUN_0059bb60();
        if (fVar16 == 1.0) {
          fStack_e0 = fStack_e0 * fVar15;
        }
        else {
          cVar2 = FUN_004c7dd0(&uStack_118,0x14);
          if (cVar2 != '\0') {
            fStack_114 = (1.0 - fVar15) * *(float *)(iVar5 + 0x10) * 0.03 + fStack_114;
            FUN_0059af80(uStack_118,fStack_114,uStack_110);
          }
        }
        FUN_0059bbb0();
      }
      if (in_ECX[0x1a5] != 0) {
        FUN_0059bd10(in_ECX[0x1a5] + 0x10,0);
        FUN_0059bbb0();
        FUN_0059c600(&stack0xfffffebc,(float)in_ECX[0x264] * -0.5235988 - fVar14);
        FUN_0059c080(uStack_b4);
        if (1.0 < fVar15) {
          FUN_0059bb60();
          if (fVar16 * -1.0 == -1.0) {
            fStack_e0 = fStack_e0 * fVar15;
          }
          else {
            cVar2 = FUN_004c7dd0(&uStack_118,0x13);
            if (cVar2 != '\0') {
              fStack_114 = (1.0 - fVar15) * *(float *)(iVar5 + 0x10) * 0.03 + fStack_114;
              FUN_0059af80(uStack_118,fStack_114,uStack_110);
            }
          }
          FUN_0059bbb0();
        }
      }
    }
    if (in_ECX[0x1a4] != 0) {
      FUN_0059bd10(in_ECX[0x1a4] + 0x10,0);
      FUN_0059bbb0();
      iVar6 = *(int *)(iVar6 + 0x5c);
      if (((*(float *)(iVar6 + 0x78) != 0.0) || (*(float *)(iVar6 + 0x7c) != 0.0)) ||
         (*(float *)(iVar6 + 0x80) != 0.0)) {
        FUN_0059c910();
      }
      FUN_0059c600(&stack0xfffffebc,-((float)in_ECX[0x263] * 0.43633232));
      FUN_0059c080(uStack_b4);
      if (in_ECX[0x1a3] != 0) {
        FUN_0059bd10(in_ECX[0x1a3] + 0x10,0);
        FUN_0059bbb0();
        FUN_0059c600(&stack0xfffffebc,(float)in_ECX[0x263] * 0.43633232);
        FUN_0059c080(uStack_b4);
      }
    }
  }
  iVar5 = 0xc;
  iVar6 = 0xd;
  fVar15 = 1.0;
  while( true ) {
    if (in_ECX[iVar5 + 0x192] != 0) {
      thunk_FUN_00403907(in_ECX[iVar5 + 0x192],1,
                         fVar15 * (float)in_ECX[0x272] + fVar15 * (float)in_ECX[0x272],1);
      iStack_12c = 0;
      FUN_007f1200(in_ECX[iVar5 + 0x192],&LAB_006a0750,&iStack_12c);
      if (iStack_12c != 0) {
        FUN_006d2960(iStack_12c,0xff);
      }
    }
    if (in_ECX[iVar6 + 0x192] != 0) {
      thunk_FUN_00403907(in_ECX[iVar6 + 0x192],1,-(fVar15 * (float)in_ECX[0x272]),1);
      iStack_12c = 0;
      FUN_007f1200(in_ECX[iVar6 + 0x192],&LAB_006a0750,&iStack_12c);
      if (iStack_12c != 0) {
        FUN_006d2960(iStack_12c,0);
      }
    }
    if (iVar5 != 0xc) break;
    iVar5 = 0xe;
    iVar6 = 0xf;
    fVar15 = -1.0;
  }
  iVar6 = -1;
  fVar15 = 0.0;
  fVar14 = 0.0;
  switch(*(undefined2 *)((int)in_ECX + 0x22)) {
  case 0x1dc:
    uVar8 = 1;
    fVar16 = -1.4835299;
    break;
  default:
    goto switchD_006c9daa_caseD_1dd;
  case 0x207:
  case 0x241:
    fVar16 = -1.4835299;
    uVar8 = 1;
    iVar6 = 0;
    fVar15 = 2.268928;
    break;
  case 0x208:
    fVar16 = -1.5707964;
    uVar8 = 0;
    iVar6 = 0;
    fVar15 = -1.3962635;
    fVar14 = 2.268928;
    break;
  case 0x229:
    fVar16 = 1.3089969;
    uVar8 = 0;
    break;
  case 0x250:
    uVar8 = 0;
    fVar15 = -2.268928;
    fVar16 = 2.268928;
    iVar6 = 0;
  }
  thunk_FUN_00403907(in_ECX[0x1a7],uVar8,ABS((float)in_ECX[0x273]) * fVar16,1);
  thunk_FUN_00403907(in_ECX[0x1a8],uVar8,ABS((float)in_ECX[0x273]) * fVar12,1);
  if ((-1 < iVar6) &&
     (thunk_FUN_00403907(in_ECX[0x1a9],iVar6,ABS((float)in_ECX[0x273]) * fVar15,1), 0.0 < fVar14)) {
    thunk_FUN_00403907(in_ECX[0x1aa],iVar6,ABS((float)in_ECX[0x273]) * fVar14,1);
  }
switchD_006c9daa_caseD_1dd:
  sVar1 = *(short *)((int)in_ECX + 0x22);
  if (sVar1 == 0x250) {
    thunk_FUN_00403907(in_ECX[0x1aa],0,(float)*(ushort *)(in_ECX + 0x21b) * _DAT_008d33c0,1);
  }
  else if (sVar1 == 0x208) {
    fVar12 = ((float)*(ushort *)(in_ECX + 0x21b) * 1.5707964) / (float)(int)DAT_008d33c4;
    thunk_FUN_00403907(in_ECX[0x198],0,fVar12,1);
    thunk_FUN_00403907(in_ECX[0x195],0,fVar12,1);
    if ((*(byte *)(in_ECX + 0x10a) & 0x10) == 0) {
      piVar9 = in_ECX + 0x27a;
      iVar6 = 4;
      do {
        if (*piVar9 != 0) {
          FUN_004aa3f0();
          *piVar9 = 0;
        }
        piVar9 = piVar9 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      if (in_ECX[0x160] != 0) {
        FUN_004aa3f0();
        in_ECX[0x160] = 0;
        in_ECX[0x261] = 0;
      }
    }
    else {
      fVar12 = ((float)in_ECX[0x265] + 1.0) * 0.5;
      if ((int)(uint)*(ushort *)(in_ECX + 0x21b) < (int)DAT_008d33c8) {
        if (in_ECX[0x160] != 0) {
          FUN_004aa3f0();
          in_ECX[0x160] = 0;
          in_ECX[0x261] = 0;
        }
      }
      else {
        FUN_006b0690(fVar12,0x40000000);
      }
      iVar6 = in_ECX[0x198];
      iVar5 = in_ECX[0x195] + 0x10;
      iVar13 = 4;
      piVar9 = in_ECX + 0x27a;
      do {
        if (((in_ECX[6] != 0) && (iVar3 = *(int *)(in_ECX[6] + 4) + 0x10, iVar3 != 0)) &&
           (*piVar9 == 0)) {
          iVar3 = FUN_004a9be0("jetthrust",&stack0xfffffec8,iVar3,0);
          *piVar9 = iVar3;
          if (iVar3 != 0) {
            FUN_004aa2f0();
            FUN_004aa910(1);
            FUN_004aa890();
          }
        }
        piVar9 = piVar9 + 1;
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
      if (in_ECX[0x27a] != 0) {
        FUN_0059be30(auStack_90,in_ECX[5],iVar6 + 0x10);
        uStack_24 = 1;
        FUN_004aa630(auStack_90);
        FUN_004aa660(&stack0xfffffec8);
        FUN_004aa6c0(1,fVar12);
        uStack_24 = 0;
        FUN_0059acd0();
      }
      if (in_ECX[0x27b] != 0) {
        FUN_0059be30(auStack_90,in_ECX[5],iVar6 + 0x10);
        uStack_24 = 2;
        FUN_004aa630(auStack_90);
        FUN_004aa660(&stack0xfffffec8);
        FUN_004aa6c0(1,fVar12);
        uStack_24 = 0;
        FUN_0059acd0();
      }
      if (in_ECX[0x27c] != 0) {
        FUN_0059be30(auStack_90,in_ECX[5],iVar5);
        uStack_24 = 3;
        FUN_004aa630(auStack_90);
        FUN_004aa660(&stack0xfffffec8);
        FUN_004aa6c0(1,fVar12);
        uStack_24 = 0;
        FUN_0059acd0();
      }
      if (in_ECX[0x27d] != 0) {
        FUN_0059be30(auStack_90,in_ECX[5],iVar5);
        uStack_24 = 4;
        FUN_004aa630(auStack_90);
        FUN_004aa660(&stack0xfffffec8);
        FUN_004aa6c0(1,fVar12);
        uStack_24 = 0;
        FUN_0059acd0();
      }
    }
  }
  else if ((sVar1 == 0x21b) && (in_ECX[0x1a9] != 0)) {
    iVar6 = FUN_00535300();
    iVar6 = *(int *)(iVar6 + 0x2c);
    FUN_004c7d20(0,&stack0xfffffec8,0);
    FUN_0059bd10(in_ECX[0x1a9] + 0x10,0);
    pfVar7 = (float *)in_ECX[5];
    fVar12 = DAT_008d3414;
    if ((pfVar7[4] * (float)in_ECX[0x11] +
        pfVar7[5] * (float)in_ECX[0x12] + pfVar7[6] * (float)in_ECX[0x13]) * _DAT_008d3418 <=
        DAT_008d3414) {
      fVar12 = ((float)in_ECX[0x11] * pfVar7[4] +
               (float)in_ECX[0x12] * pfVar7[5] + (float)in_ECX[0x13] * pfVar7[6]) * _DAT_008d3418;
    }
    fStack_d4 = -DAT_008d3414;
    fStack_d0 = fStack_d4;
    if (fStack_d4 <= fVar12) {
      if (((float)in_ECX[0x11] * pfVar7[4] +
          (float)in_ECX[0x12] * pfVar7[5] + (float)in_ECX[0x13] * pfVar7[6]) * _DAT_008d3418 <=
          DAT_008d3414) {
        fStack_d0 = ((float)in_ECX[0x11] * pfVar7[4] +
                    (float)in_ECX[0x12] * pfVar7[5] + (float)in_ECX[0x13] * pfVar7[6]) *
                    _DAT_008d3418;
      }
      else {
        fStack_d0 = DAT_008d3414;
      }
    }
    fVar12 = DAT_008d3414;
    if ((*pfVar7 * (float)in_ECX[0x11] +
        (float)in_ECX[0x12] * pfVar7[1] + (float)in_ECX[0x13] * pfVar7[2]) * _DAT_008d3418 <=
        DAT_008d3414) {
      fVar12 = (*pfVar7 * (float)in_ECX[0x11] +
               (float)in_ECX[0x12] * pfVar7[1] + (float)in_ECX[0x13] * pfVar7[2]) * _DAT_008d3418;
    }
    if (fStack_d4 <= fVar12) {
      if (((float)in_ECX[0x11] * *pfVar7 +
          (float)in_ECX[0x12] * pfVar7[1] + (float)in_ECX[0x13] * pfVar7[2]) * _DAT_008d3418 <=
          DAT_008d3414) {
        fStack_d4 = ((float)in_ECX[0x11] * *pfVar7 +
                    (float)in_ECX[0x12] * pfVar7[1] + (float)in_ECX[0x13] * pfVar7[2]) *
                    _DAT_008d3418;
      }
      else {
        fStack_d4 = DAT_008d3414;
      }
    }
    fVar10 = (float10)FUN_00822130();
    iVar5 = *(int *)(iVar6 + 0x10);
    fVar11 = ((((float10)(float)in_ECX[0x20e] - (float10)(float)in_ECX[0x20f]) +
              ((float10)(float)in_ECX[0x210] - (float10)(float)in_ECX[0x211])) * (float10)0.5) /
             ((float10)*(float *)(iVar5 + 4) - (float10)*(float *)(iVar5 + 0x24));
    if (fVar11 <= (float10)_DAT_008d340c) {
      if (fVar11 < (float10)-_DAT_008d340c) {
        fVar11 = (float10)-_DAT_008d340c;
      }
    }
    else {
      fVar11 = (float10)_DAT_008d340c;
    }
    fVar12 = (float)((float10)1.0 - fVar10);
    fStack_dc = (float)((float10)fVar12 * fVar11 + (float10)fStack_dc * fVar10);
    iVar6 = *(int *)(iVar6 + 0x10);
    fVar11 = ((((float10)(float)in_ECX[0x210] - (float10)(float)in_ECX[0x20e]) +
              ((float10)(float)in_ECX[0x211] - (float10)(float)in_ECX[0x20f])) * (float10)0.5) /
             ((float10)*(float *)(iVar6 + 0x60) - (float10)*(float *)(iVar6 + 0x20));
    if (fVar11 <= (float10)_DAT_008d3408) {
      if (fVar11 < (float10)-_DAT_008d3408) {
        fVar11 = (float10)-_DAT_008d3408;
      }
    }
    else {
      fVar11 = (float10)_DAT_008d3408;
    }
    fStack_ec = (float)((float10)fVar12 * fVar11 + (float10)fStack_ec * fVar10);
    fVar11 = (float10)1.0 -
             (((float10)(float)in_ECX[0x211] + (float10)(float)in_ECX[0x20f] +
               (float10)(float)in_ECX[0x210] + (float10)(float)in_ECX[0x20e]) * (float10)0.25 -
             (float10)fStack_130) / ((float10)*(float *)(iStack_11c + 0x40) * (float10)0.5);
    if ((float10)_DAT_008d3404 < fVar11) {
      fVar11 = (float10)_DAT_008d3404;
    }
    fStack_cc = (float)((float10)fVar12 * fVar11 + (float10)fStack_cc * fVar10);
    FUN_0059bbb0();
  }
  FUN_00407ebb();
  return;
}

