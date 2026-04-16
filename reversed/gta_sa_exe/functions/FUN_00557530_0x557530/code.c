/*
 * Decompiled function
 * Entry address: 0x557530
 * Signature: undefined FUN_00557530(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00822130 @ 0x822130 | (global)
 * CALLEE: FUN_005696c0 @ 0x5696c0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_005073b0 @ 0x5073b0 | (global)
 * CALLEE: FUN_0053fc10 @ 0x53fc10 | (global)
 * CALLEE: FUN_005561b0 @ 0x5561b0 | (global)
 * CALLEE: FUN_00542ce0 @ 0x542ce0 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0059bcf0 @ 0x59bcf0 | (global)
 * CALLEE: FUN_0059b7e0 @ 0x59b7e0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_0053ffe0 @ 0x53ffe0 | (global)
 * CALLEE: FUN_00556030 @ 0x556030 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_004241c0 @ 0x4241c0 | (global)
 * CALLEE: FUN_00420800 @ 0x420800 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00542800 @ 0x542800 | (global)
 * CALLEE: FUN_00405fa5 @ 0x405fa5 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: float * | float
 * TYPE: char | char
 * TYPE: int * | int
 * TYPE: short | short
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: float10 | float10
 * TYPE: float[3] | float[3
 * TYPE: float[6] | float[6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00557530(void)

{
  float *pfVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  int *piVar6;
  char cVar7;
  short sVar8;
  float *pfVar9;
  uint uVar10;
  undefined4 *puVar11;
  float *pfVar12;
  float *pfVar13;
  undefined4 uVar14;
  float *in_ECX;
  int *piVar15;
  int iVar16;
  float fVar17;
  float fVar18;
  int iVar19;
  float10 fVar20;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float *pfStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  int *piStack_11c;
  float fStack_118;
  char cStack_112;
  char cStack_111;
  char cStack_110;
  char cStack_10f;
  char cStack_10e;
  char cStack_10d;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  char cStack_fe;
  char cStack_fd;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float *pfStack_ec;
  float fStack_e8;
  float afStack_e4 [3];
  float afStack_d8 [6];
  float afStack_c0 [3];
  undefined1 auStack_b4 [12];
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  undefined1 auStack_18 [12];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083cc88;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  pfStack_12c = in_ECX;
  fVar20 = (float10)FUN_00822130();
  pfStack_ec = (float *)(float)fVar20;
  if (DAT_00b6f03c == 0) {
    pfVar9 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar9 = (float *)(DAT_00b6f03c + 0x30);
  }
  if (200.0 <= SQRT((pfVar9[1] - in_ECX[1]) * (pfVar9[1] - in_ECX[1]) +
                    (*pfVar9 - *in_ECX) * (*pfVar9 - *in_ECX))) {
    ExceptionList = pvStack_c;
    return;
  }
  if (((*(byte *)((int)in_ECX + 0x327) & 1) == 0) && ((uint)in_ECX[200] < (uint)DAT_00b7cb84)) {
    in_ECX[0x62] = in_ECX[0x62] - DAT_00b7cb5c * 0.0015;
    fVar18 = DAT_00b7cb5c * in_ECX[0x62];
    fVar17 = DAT_00b7cb5c * in_ECX[0x61];
    *in_ECX = DAT_00b7cb5c * in_ECX[0x60] + *in_ECX;
    in_ECX[1] = fVar17 + in_ECX[1];
    in_ECX[2] = fVar18 + in_ECX[2];
  }
  if (((*(byte *)((int)in_ECX + 0x327) & 4) != 0) && (((byte)DAT_00b7cb4c & 7) == 2)) {
    fVar20 = (float10)FUN_005696c0(*in_ECX,in_ECX[1],in_ECX[2],0,0);
    in_ECX[0xc1] = (float)fVar20;
  }
  if ((((*(byte *)((int)in_ECX + 0x327) & 4) != 0) && (fVar18 = in_ECX[0xc6], fVar18 != 0.0)) &&
     ((((*(byte *)((int)fVar18 + 0x36) & 7) == 2 ||
       (((uVar10 = (uint)*(short *)((int)fVar18 + 0x22), uVar10 == DAT_008cd6c8 ||
         (uVar10 == DAT_008cd6cc)) || (uVar10 == DAT_008cd6d0)))) || (uVar10 == DAT_008cd6d8)))) {
    iVar16 = *(int *)((int)in_ECX[0xc5] + 0x14);
    if (iVar16 == 0) {
      iVar16 = (int)in_ECX[0xc5] + 4;
    }
    else {
      iVar16 = iVar16 + 0x30;
    }
    in_ECX[0xc1] = *(float *)(iVar16 + 8) - 0.5;
  }
  uVar10 = *(byte *)(in_ECX + 0xc9) + 1;
  if (uVar10 < 0x20) {
    fStack_fc = 1.0 - (float)pfStack_ec;
    pfVar9 = pfStack_12c + uVar10 * 3 + 0x61;
    iVar16 = 0x20 - uVar10;
    do {
      pfVar1 = pfVar9 + -0x61;
      fStack_128 = *pfVar1;
      fStack_124 = pfVar9[-0x60];
      fStack_120 = pfVar9[-0x5f];
      pfVar13 = pfVar9 + -1;
      uVar10 = _rand();
      fStack_118 = (float)((uVar10 & 0xf) - 8);
      *pfVar13 = (float)(int)fStack_118 * 0.001 + *pfVar13;
      uVar10 = _rand();
      *pfVar9 = (float)(int)((uVar10 & 0xf) - 8) * 0.001 + *pfVar9;
      afStack_c0[0] = (float)pfStack_ec * *pfVar13;
      afStack_d8[0] = fStack_fc * pfVar9[-4];
      fStack_f0 = fStack_fc * pfVar9[-2] + (float)pfStack_ec * pfVar9[1];
      fStack_f4 = fStack_fc * pfVar9[-3] + (float)pfStack_ec * *pfVar9;
      fStack_f8 = afStack_d8[0] + afStack_c0[0];
      *pfVar13 = fStack_f8;
      *pfVar9 = fStack_f4;
      pfVar9[1] = fStack_f0;
      fVar18 = pfVar9[-0x5f] - DAT_00b7cb5c * 0.15;
      pfVar9[-0x5f] = fVar18;
      if ((*(byte *)((int)pfStack_12c + 0x327) & 4) != 0) {
        fVar17 = pfStack_12c[0xc1] + 0.3;
        if (pfStack_12c[0xc1] + 0.3 < fVar18) {
          fVar17 = fVar18;
        }
        pfVar9[-0x5f] = fVar17;
      }
      fVar18 = pfVar9[-0x5f] - pfVar9[-0x62];
      fStack_118 = pfVar9[-0x60] - pfVar9[-99];
      afStack_d8[3] = *pfVar1 - pfVar9[-100];
      fVar17 = pfStack_12c[0xc3] /
               SQRT(fVar18 * fVar18 + fStack_118 * fStack_118 + afStack_d8[3] * afStack_d8[3]);
      fStack_118 = fStack_118 * fVar17;
      afStack_d8[3] = afStack_d8[3] * fVar17;
      fStack_104 = fVar18 * fVar17 + pfVar9[-0x62];
      fStack_108 = fStack_118 + pfVar9[-99];
      fStack_10c = afStack_d8[3] + pfVar9[-100];
      *pfVar1 = fStack_10c;
      pfVar9[-0x60] = fStack_108;
      pfVar9[-0x5f] = fStack_104;
      piStack_11c = (int *)(pfVar9[-0x60] - fStack_124);
      afStack_e4[0] = *pfVar1 - fStack_128;
      fStack_138 = 1.0 / DAT_00b7cb5c;
      fStack_130 = fStack_138 * (pfVar9[-0x5f] - fStack_120);
      fStack_134 = fStack_138 * (float)piStack_11c;
      fStack_138 = fStack_138 * afStack_e4[0];
      *pfVar13 = fStack_138;
      *pfVar9 = fStack_134;
      pfVar9[1] = fStack_130;
      pfVar9 = pfVar9 + 3;
      iVar16 = iVar16 + -1;
    } while (iVar16 != 0);
  }
  cVar7 = *(char *)((int)pfStack_12c + 0x325);
  if (((((cVar7 != '\x01') && (cVar7 != '\x02')) &&
       ((cVar7 != '\x04' && ((cVar7 != '\x05' && (cVar7 != '\a')))))) && (cVar7 != '\x06')) &&
     (cVar7 != '\x03')) goto switchD_00558324_caseD_5;
  if (((cVar7 == '\x04') && (DAT_00b76898 == 1)) ||
     (((cVar7 == '\x05' && (DAT_00b76898 == 2)) ||
      (((cVar7 == '\a' && (DAT_00b76898 == 3)) || ((cVar7 == '\x06' && (DAT_00b76898 == 4)))))))) {
LAB_00557995:
    if ((cVar7 == '\x01') || ((cVar7 == '\x02' || (cVar7 == '\x03')))) {
LAB_00557b04:
      FUN_0053fb70(0);
      sVar8 = FUN_0053fc10();
      if (((sVar8 < 0) && (DAT_00a44496 != '\0')) || ((0 < sVar8 && (DAT_00a44495 != '\0')))) {
        piStack_11c = (int *)(int)sVar8;
        pfStack_12c[199] = pfStack_12c[199] - (float)(int)piStack_11c * DAT_00b7cb5c * 1e-05;
      }
      fVar18 = pfStack_12c[199];
      if (0.84 < fVar18) {
        fVar18 = 0.84;
      }
      pfStack_12c[199] = fVar18;
    }
    else {
      if (DAT_00a44496 != '\0') {
        fStack_118 = DAT_00b7cb5c;
        iVar16 = FUN_0053fb70(0);
        pfVar9 = pfStack_12c;
        piStack_11c = (int *)(int)*(short *)(iVar16 + 0x1c);
        cVar7 = *(char *)((int)pfStack_12c + 0x325);
        fVar18 = (float)(int)piStack_11c * fStack_118 * 1e-05;
        if (((((cVar7 == '\x04') || (cVar7 == '\x05')) || (cVar7 == '\a')) || (cVar7 == '\x06')) &&
           ((0.0 < fVar18 && (fVar18 + pfStack_12c[199] < 0.9)))) {
          FUN_005073b0(0x68,pfStack_12c[0xc4],0,0x3f800000);
        }
        pfVar9[199] = fVar18 + pfVar9[199];
      }
      if (DAT_00a44495 != '\0') {
        fStack_118 = DAT_00b7cb5c;
        iVar16 = FUN_0053fb70(0);
        pfVar9 = pfStack_12c;
        piStack_11c = (int *)(int)*(short *)(iVar16 + 0x20);
        cVar7 = *(char *)((int)pfStack_12c + 0x325);
        fVar18 = (float)(int)piStack_11c * fStack_118 * 1e-05;
        if ((((cVar7 == '\x04') || (cVar7 == '\x05')) || ((cVar7 == '\a' || (cVar7 == '\x06')))) &&
           ((0.0 < fVar18 && (0.01 < pfStack_12c[199] - fVar18)))) {
          FUN_005073b0(0x68,pfStack_12c[0xc4],0,0x3f800000);
        }
        pfVar9[199] = pfVar9[199] - fVar18;
      }
    }
  }
  else {
    if (cVar7 == '\x01') goto LAB_00557b04;
    if ((cVar7 == '\x03') || (cVar7 == '\x02')) goto LAB_00557995;
  }
  pfVar9 = pfStack_12c;
  fVar18 = pfStack_12c[199];
  if (fVar18 < 0.01) {
    fVar18 = 0.01;
  }
  pfStack_12c[199] = fVar18;
  if (0.9 < fVar18) {
    fVar18 = 0.9;
  }
  fVar17 = pfStack_12c[0xc6];
  pfStack_12c[199] = fVar18;
  pfVar13 = pfStack_12c + 0xc6;
  if (fVar17 == 0.0) {
    fVar17 = pfStack_12c[0xc5];
    fStack_13c = DAT_008cd898;
    *(uint *)((int)fVar17 + 0x1c) = *(uint *)((int)fVar17 + 0x1c) | 1;
  }
  else {
    fVar18 = *(float *)((int)fVar17 + 0x8c);
    if (*(short *)((int)fVar17 + 0x22) == 0x1ac) {
      fVar18 = 750.0;
    }
    fStack_13c = _DAT_008cd89c * 0.00083333335 * fVar18 + DAT_008cd898;
    if (fStack_13c <= 0.5) {
      *(undefined1 *)((int)fVar17 + 0xb8) = 0;
    }
    else {
      fStack_13c = 0.5;
      *(undefined1 *)((int)fVar17 + 0xb8) = 0;
    }
  }
  pfStack_ec = pfVar13;
  if (fVar17 != 0.0) {
    if (*(int *)((int)fVar17 + 0x14) == 0) {
      puVar11 = (undefined4 *)((int)fVar17 + 4);
    }
    else {
      puVar11 = (undefined4 *)(*(int *)((int)fVar17 + 0x14) + 0x30);
    }
    cVar7 = FUN_005561b0(*puVar11,puVar11[1],puVar11[2],0x3dcccccd,&fStack_128);
    if (cVar7 != '\0') {
      if (*(int *)((int)fVar17 + 0x14) == 0) {
        *(float *)((int)fVar17 + 4) = fStack_128;
        *(float *)((int)fVar17 + 8) = fStack_124;
        *(float *)((int)fVar17 + 0xc) = fStack_120;
      }
      else {
        *(float *)(*(int *)((int)fVar17 + 0x14) + 0x30) = fStack_128;
        *(float *)(*(int *)((int)fVar17 + 0x14) + 0x34) = fStack_124;
        *(float *)(*(int *)((int)fVar17 + 0x14) + 0x38) = fStack_120;
      }
      pfVar1 = (float *)((int)fVar17 + 0x44);
      fStack_128 = *pfVar1;
      fStack_124 = *(float *)((int)fVar17 + 0x48);
      fStack_120 = *(float *)((int)fVar17 + 0x4c);
      iVar16 = *(int *)((int)pfVar9[0xc4] + 0x14);
      if (iVar16 == 0) {
        pfVar12 = (float *)((int)pfVar9[0xc4] + 4);
      }
      else {
        pfVar12 = (float *)(iVar16 + 0x30);
      }
      fStack_130 = pfVar9[2] - pfVar12[2];
      fStack_134 = pfVar9[1] - pfVar12[1];
      fStack_138 = *pfVar9 - *pfVar12;
      FUN_00542ce0(&fStack_f8,fStack_138,fStack_134,fStack_130);
      cVar7 = *(char *)((int)pfVar9 + 0x325);
      if ((((cVar7 == '\x04') || (cVar7 == '\x05')) || (cVar7 == '\x06')) || (cVar7 == '\a')) {
        fStack_138 = 0.0;
        fStack_134 = 0.0;
        fStack_130 = 0.0;
        fStack_f8 = 0.0;
        fStack_f4 = 0.0;
        fStack_f0 = 0.0;
      }
      fStack_128 = fStack_128 - fStack_f8;
      fStack_124 = fStack_124 - fStack_f4;
      fStack_120 = fStack_120 - fStack_f0;
      if (*(int *)((int)fVar17 + 0x14) == 0) {
        pfVar12 = (float *)((int)fVar17 + 4);
      }
      else {
        pfVar12 = (float *)(*(int *)((int)fVar17 + 0x14) + 0x30);
      }
      fStack_104 = pfVar12[2] - pfVar9[2];
      fStack_108 = pfVar12[1] - pfVar9[1];
      fStack_10c = *pfVar12 - *pfVar9;
      FUN_0059c910();
      fVar5 = fStack_108 * fStack_124 + fStack_10c * fStack_128 + fStack_104 * fStack_120;
      fVar18 = fStack_128;
      if (0.0 < fVar5) {
        fVar18 = fStack_128 - fStack_10c * fVar5;
        fStack_124 = fStack_124 - fVar5 * fStack_108;
        fStack_120 = fStack_120 - fVar5 * fStack_104;
      }
      fStack_fc = (fStack_f0 + fStack_120) - *(float *)((int)fVar17 + 0x4c);
      fStack_118 = (fStack_f4 + fStack_124) - *(float *)((int)fVar17 + 0x48);
      afStack_e4[0] = (fVar18 + fStack_f8) - *pfVar1;
      fVar18 = 1.0 - fStack_13c;
      *pfVar1 = afStack_e4[0] * fVar18 + *pfVar1;
      *(float *)((int)fVar17 + 0x48) = fStack_118 * fVar18 + *(float *)((int)fVar17 + 0x48);
      *(float *)((int)fVar17 + 0x4c) = fStack_fc * fVar18 + *(float *)((int)fVar17 + 0x4c);
      fStack_e8 = fStack_fc * fStack_13c;
      fVar18 = pfVar9[0xc4];
      piStack_11c = (int *)(fStack_118 * fStack_13c);
      afStack_e4[0] = afStack_e4[0] * fStack_13c;
      fStack_130 = *(float *)((int)fVar18 + 0x4c) - fStack_e8;
      fStack_134 = *(float *)((int)fVar18 + 0x48) - (float)piStack_11c;
      fStack_138 = *(float *)((int)fVar18 + 0x44) - afStack_e4[0];
      *(float *)((int)fVar18 + 0x44) = fStack_138;
      *(float *)((int)fVar18 + 0x48) = fStack_134;
      *(float *)((int)fVar18 + 0x4c) = fStack_130;
      if (*pfVar13 == 0.0) {
        fStack_138 = -fStack_10c;
        fStack_134 = -fStack_108;
        fStack_130 = -fStack_104;
        FUN_0059b7e0(fStack_138,fStack_134,fStack_130);
      }
      else {
        FUN_0059bcf0(*(undefined4 *)((int)fVar17 + 0x14));
        fStack_130 = -fStack_104;
        fStack_134 = -fStack_108;
        uStack_4 = 0;
        fStack_138 = -fStack_10c;
        FUN_0059b7e0(fStack_138,fStack_134,fStack_130);
        FUN_0059bcf0(*(undefined4 *)((int)fVar17 + 0x14));
        **(float **)((int)fVar17 + 0x14) = fStack_a8 * 0.1 + fStack_60 * 0.9;
        *(float *)(*(int *)((int)fVar17 + 0x14) + 4) = fStack_a4 * 0.1 + fStack_5c * 0.9;
        *(float *)(*(int *)((int)fVar17 + 0x14) + 8) = fStack_a0 * 0.1 + fStack_58 * 0.9;
        *(float *)(*(int *)((int)fVar17 + 0x14) + 0x10) = fStack_98 * 0.1 + fStack_50 * 0.9;
        *(float *)(*(int *)((int)fVar17 + 0x14) + 0x14) = fStack_94 * 0.1 + fStack_4c * 0.9;
        *(float *)(*(int *)((int)fVar17 + 0x14) + 0x18) = fStack_90 * 0.1 + fStack_48 * 0.9;
        *(float *)(*(int *)((int)fVar17 + 0x14) + 0x20) = fStack_88 * 0.1 + fStack_40 * 0.9;
        *(float *)(*(int *)((int)fVar17 + 0x14) + 0x24) = fStack_84 * 0.1 + fStack_3c * 0.9;
        *(float *)(*(int *)((int)fVar17 + 0x14) + 0x28) = fStack_80 * 0.1 + fStack_38 * 0.9;
        FUN_0059acd0();
        uStack_4 = 0xffffffff;
        FUN_0059acd0();
      }
    }
    if (*pfVar13 != 0.0) {
      FUN_0059bbc0(*(undefined4 *)((int)*pfVar13 + 0x14));
      fVar18 = *pfVar13;
      fVar17 = pfVar9[0xc5];
      *(undefined4 *)((int)fVar17 + 0x44) = *(undefined4 *)((int)fVar18 + 0x44);
      *(undefined4 *)((int)fVar17 + 0x48) = *(undefined4 *)((int)fVar18 + 0x48);
      *(undefined4 *)((int)fVar17 + 0x4c) = *(undefined4 *)((int)fVar18 + 0x4c);
      fStack_130 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)((int)*pfVar13 + 0x22)] + 0x14) +
                             0x14);
      fStack_138 = 0.0;
      fStack_134 = 0.0;
      puVar11 = (undefined4 *)
                FUN_0059c890(afStack_e4,*(undefined4 *)((int)*pfVar13 + 0x14),&fStack_138);
      uVar14 = puVar11[2];
      fVar18 = pfVar9[0xc5];
      uVar4 = puVar11[1];
      if (*(int *)((int)fVar18 + 0x14) == 0) {
        *(undefined4 *)((int)fVar18 + 4) = *puVar11;
        *(undefined4 *)((int)fVar18 + 8) = uVar4;
        *(undefined4 *)((int)fVar18 + 0xc) = uVar14;
      }
      else {
        *(undefined4 *)(*(int *)((int)fVar18 + 0x14) + 0x30) = *puVar11;
        *(undefined4 *)(*(int *)((int)fVar18 + 0x14) + 0x34) = uVar4;
        *(undefined4 *)(*(int *)((int)fVar18 + 0x14) + 0x38) = uVar14;
      }
    }
  }
  piVar6 = DAT_00b74494;
  piVar15 = DAT_00b74490;
  fStack_10c = pfStack_12c[0x5d];
  fStack_108 = pfStack_12c[0x5e];
  fStack_104 = pfStack_12c[0x5f];
  if (*pfVar13 != 0.0) {
    cVar7 = *(char *)((int)pfStack_12c + 0x325);
    if ((((((cVar7 == '\x04') && (DAT_00b76898 == 1)) || ((cVar7 == '\x05' && (DAT_00b76898 == 2))))
         || (((cVar7 == '\a' && (DAT_00b76898 == 3)) || ((cVar7 == '\x06' && (DAT_00b76898 == 4)))))
         ) || (((cVar7 == '\x01' || (cVar7 == '\x03')) || (cVar7 == '\x02')))) &&
       (DAT_00a44494 != '\0')) {
      FUN_0053fb70(0);
      sVar8 = FUN_0053ffe0();
      if (sVar8 != 0) {
        FUN_00556030();
      }
    }
    fVar18 = *pfVar13;
    if ((fVar18 != 0.0) && ((*(uint *)((int)fVar18 + 0x40) & 0x20000000) != 0)) {
      *(uint *)((int)fVar18 + 0x40) = *(uint *)((int)fVar18 + 0x40) & 0xfdffffff;
      *(uint *)((int)*pfVar13 + 0x40) = *(uint *)((int)*pfVar13 + 0x40) & 0x7fffffff;
      fVar18 = pfStack_12c[0xc5];
      *pfVar13 = 0.0;
      *(uint *)((int)fVar18 + 0x1c) = *(uint *)((int)fVar18 + 0x1c) | 1;
      *(undefined1 *)((int)pfStack_12c + 0x326) = 0x3c;
    }
    fVar18 = *pfVar13;
    if (((fVar18 != 0.0) && ((*(byte *)((int)fVar18 + 0x36) & 7) == 2)) &&
       ((*(int *)((int)fVar18 + 0x594) == 9 && (*(int *)((int)fVar18 + 0x460) != 0)))) {
      FUN_00556030();
    }
    goto switchD_00558324_caseD_5;
  }
  if (*(char *)((int)pfStack_12c + 0x326) != '\0') {
    *(char *)((int)pfStack_12c + 0x326) = *(char *)((int)pfStack_12c + 0x326) + -1;
    goto switchD_00558324_caseD_5;
  }
  cStack_fd = '\0';
  cStack_10f = '\0';
  cStack_fe = '\0';
  cStack_10e = '\0';
  cStack_111 = '\0';
  cStack_112 = '\0';
  cStack_110 = '\0';
  cStack_10d = '\0';
  switch(*(undefined1 *)((int)pfStack_12c + 0x325)) {
  case 1:
    break;
  case 2:
    iVar16 = DAT_00b74490[2];
    if (iVar16 != 0) {
      iVar19 = iVar16 * 0x7c4;
      do {
        iVar3 = iVar16 + -1;
        iVar16 = iVar16 + -1;
        iVar19 = iVar19 + -0x7c4;
        if ((((-1 < *(char *)(iVar3 + piVar15[1])) &&
             (fVar18 = (float)(*piVar15 + iVar19), fVar18 != 0.0)) &&
            (*(int *)((int)fVar18 + 0x530) != 0x37)) &&
           ((cVar7 = FUN_005df8f0(), pfVar9 = pfStack_ec, cVar7 == '\0' &&
            ((*(uint *)((int)fVar18 + 0x46c) & 0x100) == 0)))) {
          if (*(int *)((int)fVar18 + 0x14) == 0) {
            pfVar13 = (float *)((int)fVar18 + 4);
          }
          else {
            pfVar13 = (float *)(*(int *)((int)fVar18 + 0x14) + 0x30);
          }
          fStack_138 = *pfVar13;
          fStack_134 = pfVar13[1];
          fStack_130 = pfVar13[2];
          if (SQRT((fStack_138 - fStack_10c) * (fStack_138 - fStack_10c) +
                   (fStack_134 - fStack_108) * (fStack_134 - fStack_108) +
                   (fStack_130 - fStack_104) * (fStack_130 - fStack_104)) < 2.5) {
            *pfStack_ec = fVar18;
            FUN_00571b70(pfStack_ec);
            puVar2 = (uint *)((int)*pfVar9 + 0x40);
            *puVar2 = *puVar2 | 0x80000000;
            fStack_130 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)((int)fVar18 + 0x22)] + 0x14)
                                   + 0x14);
            fStack_138 = 0.0;
            fStack_134 = 0.0;
            uVar14 = FUN_0059c890(afStack_e4,*(undefined4 *)((int)*pfVar9 + 0x14),&fStack_138);
            FUN_004241c0(uVar14);
            *(uint *)((int)pfStack_12c[0xc5] + 0x1c) =
                 *(uint *)((int)pfStack_12c[0xc5] + 0x1c) & 0xfffffffe;
            if (0.0 < fStack_104 - fStack_120) {
              fVar20 = (float10)FUN_00420800((pfStack_12c[199] -
                                             (fStack_104 - fStack_120) * (1.0 / pfStack_12c[0xc2]))
                                             - (1.0 / pfStack_12c[0xc2]) * pfStack_12c[0xc3],
                                             0x3c23d70a);
              pfStack_12c[199] = (float)fVar20;
            }
            break;
          }
        }
      } while (iVar16 != 0);
    }
    goto switchD_00558324_caseD_5;
  case 3:
    cStack_111 = '\x01';
    cStack_112 = '\x01';
    cStack_110 = '\x01';
    cStack_10d = '\x01';
    cStack_fd = '\x01';
    break;
  case 4:
    cStack_10f = '\x01';
    break;
  default:
    goto switchD_00558324_caseD_5;
  case 6:
    cStack_10e = '\x01';
    break;
  case 7:
    cStack_fe = '\x01';
    goto LAB_0055876f;
  }
  iVar16 = DAT_00b74494[2];
  if (iVar16 != 0) {
    iVar19 = iVar16 * 0xa18;
    do {
      iVar3 = iVar16 + -1;
      iVar16 = iVar16 + -1;
      iVar19 = iVar19 + -0xa18;
      if ((((-1 < *(char *)(iVar3 + piVar6[1])) &&
           (fVar18 = (float)(*piVar6 + iVar19), fVar18 != 0.0)) &&
          (((((iVar3 = *(int *)((int)fVar18 + 0x594), iVar3 == 0 ||
              (((iVar3 == 9 && (*(int *)((int)fVar18 + 0x460) == 0)) || (iVar3 == 1)))) ||
             ((*(short *)((int)fVar18 + 0x22) == 0x1d9 || (*(short *)((int)fVar18 + 0x22) == 0x21b))
             )) && ((*(uint *)((int)fVar18 + 0x40) & 0x20000000) == 0)) &&
           (((*(byte *)((int)fVar18 + 0x42d) & 0x10) != 0 &&
            ((cStack_fd == '\0' || (*(short *)((int)fVar18 + 0x22) == 0x234)))))))) &&
         ((*(byte *)((int)fVar18 + 0x4a8) & 0x60) == 0)) {
        fStack_130 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)((int)fVar18 + 0x22)] + 0x14) +
                               0x14);
        fStack_138 = 0.0;
        fStack_134 = 0.0;
        pfVar13 = (float *)FUN_0059c890(afStack_e4,*(undefined4 *)((int)fVar18 + 0x14),&fStack_138);
        pfVar9 = pfStack_ec;
        fStack_128 = *pfVar13;
        fStack_124 = pfVar13[1];
        fStack_120 = pfVar13[2];
        if (SQRT((fStack_124 - fStack_108) * (fStack_124 - fStack_108) +
                 (fStack_120 - fStack_104) * (fStack_120 - fStack_104) +
                 (fStack_128 - fStack_10c) * (fStack_128 - fStack_10c)) < 2.5) {
          *pfStack_ec = fVar18;
          FUN_00571b70(pfStack_ec);
          puVar2 = (uint *)((int)*pfVar9 + 0x40);
          *puVar2 = *puVar2 | 0x80000000;
          if ((*(byte *)((int)fVar18 + 0x36) & 0xf8) == 0x10) {
            *(byte *)((int)fVar18 + 0x36) = *(byte *)((int)fVar18 + 0x36) & 7 | 0x18;
          }
          fStack_130 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)((int)fVar18 + 0x22)] + 0x14) +
                                 0x14);
          fStack_138 = 0.0;
          fStack_134 = 0.0;
          puVar11 = (undefined4 *)
                    FUN_0059c890(afStack_e4,*(undefined4 *)((int)*pfVar9 + 0x14),&fStack_138);
          uVar14 = puVar11[2];
          uVar4 = puVar11[1];
          fVar18 = pfStack_12c[0xc5];
          if (*(int *)((int)fVar18 + 0x14) == 0) {
            *(undefined4 *)((int)fVar18 + 4) = *puVar11;
            *(undefined4 *)((int)fVar18 + 8) = uVar4;
            *(undefined4 *)((int)fVar18 + 0xc) = uVar14;
          }
          else {
            *(undefined4 *)(*(int *)((int)fVar18 + 0x14) + 0x30) = *puVar11;
            *(undefined4 *)(*(int *)((int)fVar18 + 0x14) + 0x34) = uVar4;
            *(undefined4 *)(*(int *)((int)fVar18 + 0x14) + 0x38) = uVar14;
          }
          *(uint *)((int)pfStack_12c[0xc5] + 0x1c) =
               *(uint *)((int)pfStack_12c[0xc5] + 0x1c) & 0xfffffffe;
          pfVar13 = pfStack_ec;
          if (0.0 < fStack_104 - fStack_120) {
            fVar18 = (pfStack_12c[199] - (fStack_104 - fStack_120) * (1.0 / pfStack_12c[0xc2])) -
                     (1.0 / pfStack_12c[0xc2]) * pfStack_12c[0xc3];
            pfStack_12c[199] = fVar18;
            if (fVar18 <= 0.01) {
              fVar18 = 0.01;
            }
            pfStack_12c[199] = fVar18;
          }
          break;
        }
      }
      pfVar13 = pfStack_ec;
    } while (iVar16 != 0);
  }
  if ((((cStack_10f != '\0') || (cStack_10e != '\0')) || (cStack_111 != '\0')) ||
     (((cStack_112 != '\0' || (cStack_110 != '\0')) || (cStack_10d != '\0')))) {
LAB_0055876f:
    if (*pfVar13 == 0.0) {
      iVar16 = DAT_00b7449c[2];
      piStack_11c = DAT_00b7449c;
      if (iVar16 != 0) {
        fStack_e8 = (float)(iVar16 * 0x19c);
        piVar15 = DAT_00b7449c;
        do {
          iVar16 = iVar16 + -1;
          fStack_e8 = (float)((int)fStack_e8 + -0x19c);
          if (((((*(byte *)(iVar16 + piVar15[1]) & 0x80) == 0) &&
               (fVar18 = (float)(*piVar15 + (int)fStack_e8), fVar18 != 0.0)) &&
              ((*(uint *)((int)fVar18 + 0x140) & 0x40000) != 0)) &&
             ((((cStack_10f != '\0' &&
                ((((uVar10 = (uint)*(short *)((int)fVar18 + 0x22), uVar10 == DAT_008cd6c8 ||
                   (uVar10 == DAT_008cd6cc)) || (uVar10 == DAT_008cd6d0)) ||
                 ((uVar10 == DAT_008cd6d4 || (uVar10 == DAT_008cd6d8)))))) ||
               ((cStack_fe != '\0' &&
                (uVar10 = (uint)*(short *)((int)fVar18 + 0x22), uVar10 == DAT_008cd6dc)))) ||
              ((((cStack_10e != '\0' &&
                 (((uVar10 = (uint)*(short *)((int)fVar18 + 0x22), uVar10 == DAT_008cd704 ||
                   (uVar10 == DAT_008cd708)) ||
                  ((uVar10 == DAT_008cd70c || (uVar10 == DAT_008cd714)))))) &&
                (*(int *)((int)fVar18 + 0xfc) == 0)) ||
               (((((cStack_111 != '\0' &&
                   (uVar10 = (uint)*(short *)((int)fVar18 + 0x22), uVar10 == DAT_008cd724)) ||
                  ((cStack_112 != '\0' &&
                   (uVar10 = (uint)*(short *)((int)fVar18 + 0x22), uVar10 == DAT_008cd734)))) ||
                 ((cStack_110 != '\0' &&
                  (uVar10 = (uint)*(short *)((int)fVar18 + 0x22), uVar10 == DAT_008cd738)))) ||
                ((cStack_10d != '\0' &&
                 (uVar10 = (uint)*(short *)((int)fVar18 + 0x22), uVar10 == DAT_008cd73c)))))))))) {
            fStack_130 = *(float *)(*(int *)((&DAT_00a9b0c8)[uVar10] + 0x14) + 0x14);
            fStack_138 = 0.0;
            fStack_134 = 0.0;
            pfVar9 = (float *)FUN_0059c890(afStack_e4,*(undefined4 *)((int)fVar18 + 0x14),
                                           &fStack_138);
            fStack_128 = *pfVar9;
            fStack_124 = pfVar9[1];
            fStack_120 = pfVar9[2];
            uVar10 = (uint)*(short *)((int)fVar18 + 0x22);
            iVar19 = 0;
            if ((((uVar10 == DAT_008cd6c8) || (uVar10 == DAT_008cd6cc)) || (uVar10 == DAT_008cd6d0))
               || (uVar10 == DAT_008cd6d8)) {
              afStack_d8[5] = -*(float *)(*(int *)((&DAT_00a9b0c8)[uVar10] + 0x14) + 0x14);
              afStack_d8[3] = 0.0;
              afStack_d8[4] = 0.0;
              FUN_0059c890(&fStack_f8,*(undefined4 *)((int)fVar18 + 0x14),afStack_d8 + 3);
              if (fStack_120 < fStack_f0) {
                fStack_128 = fStack_f8;
                fStack_124 = fStack_f4;
                fStack_120 = fStack_f0;
                iVar19 = 2;
              }
              afStack_c0[0] =
                   *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)((int)fVar18 + 0x22)] + 0x14) +
                             0x14);
              afStack_c0[1] = 0.0;
              afStack_c0[2] = 0.0;
              pfVar9 = (float *)FUN_0059c890(auStack_18,*(undefined4 *)((int)fVar18 + 0x14),
                                             afStack_c0);
              fStack_f8 = *pfVar9;
              fStack_f4 = pfVar9[1];
              fStack_f0 = pfVar9[2];
              if (fStack_120 < fStack_f0) {
                fStack_128 = *pfVar9;
                fStack_124 = pfVar9[1];
                fStack_120 = pfVar9[2];
                iVar19 = 3;
              }
              afStack_d8[0] =
                   -*(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)((int)fVar18 + 0x22)] + 0x14) +
                              0x14);
              afStack_d8[1] = 0.0;
              afStack_d8[2] = 0.0;
              pfVar9 = (float *)FUN_0059c890(auStack_b4,*(undefined4 *)((int)fVar18 + 0x14),
                                             afStack_d8);
              fStack_f8 = *pfVar9;
              fStack_f4 = pfVar9[1];
              fStack_f0 = pfVar9[2];
              if (fStack_120 < fStack_f0) {
                fStack_128 = *pfVar9;
                fStack_124 = pfVar9[1];
                fStack_120 = pfVar9[2];
                iVar19 = 1;
              }
            }
            piVar15 = piStack_11c;
            if (SQRT((fStack_128 - fStack_10c) * (fStack_128 - fStack_10c) +
                     (fStack_124 - fStack_108) * (fStack_124 - fStack_108) +
                     (fStack_120 - fStack_104) * (fStack_120 - fStack_104)) < 2.5) {
              *pfVar13 = fVar18;
              FUN_00571b70(pfVar13);
              *(uint *)((int)*pfVar13 + 0x40) = *(uint *)((int)*pfVar13 + 0x40) | 0x80000000;
              afStack_d8[2] =
                   *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)((int)fVar18 + 0x22)] + 0x14) +
                             0x14);
              afStack_d8[0] = 0.0;
              afStack_d8[1] = 0.0;
              uVar14 = FUN_0059c890(auStack_b4,*(undefined4 *)((int)*pfVar13 + 0x14),afStack_d8);
              FUN_004241c0(uVar14);
              *(uint *)((int)pfStack_12c[0xc5] + 0x1c) =
                   *(uint *)((int)pfStack_12c[0xc5] + 0x1c) & 0xfffffffe;
              uVar10 = ((int *)*pfVar13)[7];
              if (((uVar10 & 4) != 0) || ((uVar10 & 0x40000) != 0)) {
                (**(code **)(*(int *)*pfVar13 + 0x10))(0);
                FUN_00542800();
              }
              *(uint *)((int)*pfVar13 + 0x40) = *(uint *)((int)*pfVar13 + 0x40) | 0x2000000;
              if (0.0 < fStack_104 - fStack_120) {
                fVar18 = (pfStack_12c[199] - (fStack_104 - fStack_120) * (1.0 / pfStack_12c[0xc2]))
                         - (1.0 / pfStack_12c[0xc2]) * pfStack_12c[0xc3];
                pfStack_12c[199] = fVar18;
                if (fVar18 <= 0.01) {
                  fVar18 = 0.01;
                }
                pfStack_12c[199] = fVar18;
              }
              for (; iVar19 != 0; iVar19 = iVar19 + -1) {
                pfVar9 = *(float **)((int)*pfVar13 + 0x14);
                fStack_138 = *pfVar9;
                fStack_134 = pfVar9[1];
                fStack_f8 = -fStack_138;
                fStack_130 = pfVar9[2];
                fStack_f4 = -fStack_134;
                *pfVar9 = pfVar9[8];
                pfVar9[1] = pfVar9[9];
                pfVar9[2] = pfVar9[10];
                iVar16 = *(int *)((int)*pfVar13 + 0x14);
                fStack_f0 = -fStack_130;
                *(float *)(iVar16 + 0x20) = fStack_f8;
                *(float *)(iVar16 + 0x24) = fStack_f4;
                *(float *)(iVar16 + 0x28) = fStack_f0;
              }
              break;
            }
          }
        } while (iVar16 != 0);
      }
    }
  }
switchD_00558324_caseD_5:
  FUN_00405fa5();
  return;
}

