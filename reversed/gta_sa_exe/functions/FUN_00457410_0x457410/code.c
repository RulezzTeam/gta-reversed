/*
 * Decompiled function
 * Entry address: 0x457410
 * Signature: undefined FUN_00457410(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_004567e0 @ 0x4567e0 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_006d84d0 @ 0x6d84d0 | (global)
 * CALLEE: FUN_00609590 @ 0x609590 | (global)
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: FUN_00609560 @ 0x609560 | (global)
 * CALLEE: thunk_FUN_00401527 @ 0x454ae0 | (global)
 * CALLEE: thunk_FUN_015635c0 @ 0x43d1f0 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: thunk_FUN_0156f730 @ 0x454920 | (global)
 * CALLEE: thunk_FUN_0156db40 @ 0x454be0 | (global)
 * CALLEE: FUN_0073aeb0 @ 0x73aeb0 | (global)
 * CALLEE: thunk_FUN_0156a950 @ 0x4554c0 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_00540670 @ 0x540670 | (global)
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_00588be0 @ 0x588be0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: thunk_FUN_0156aa10 @ 0x464d50 | (global)
 * CALLEE: FUN_0056d2a0 @ 0x56d2a0 | (global)
 * CALLEE: FUN_00601110 @ 0x601110 | (global)
 * CALLEE: thunk_FUN_0053f925 @ 0x53f920 | (global)
 * CALLEE: thunk_FUN_00401f0f @ 0x4564f0 | (global)
 * CALLEE: FUN_00609710 @ 0x609710 | (global)
 * CALLEE: FUN_005e89b0 @ 0x5e89b0 | (global)
 * CALLEE: FUN_005df200 @ 0x5df200 | (global)
 * CALLEE: FUN_00506ea0 @ 0x506ea0 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00454cf0 @ 0x454cf0 | (global)
 * CALLEE: FUN_004556c0 @ 0x4556c0 | (global)
 * TYPE: float *[3] | float *[3
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: int * | int
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: short | short
 * TYPE: float10 | float10
 * TYPE: bool | bool
 * TYPE: undefined2 | undefined2
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_00457410(int param_1,int param_2,int param_3)

{
  byte bVar1;
  short sVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  char cVar6;
  undefined1 uVar7;
  undefined2 uVar8;
  float *pfVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  float *pfVar15;
  float *in_ECX;
  int iVar16;
  float *pfVar17;
  bool bVar18;
  float10 extraout_ST0;
  char *pcVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  float fVar23;
  undefined1 uStack_4d;
  undefined4 uStack_4c;
  float fStack_48;
  float *pfStack_44;
  float *pfStack_40;
  float *apfStack_3c [3];
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  fVar23 = in_ECX[1];
  pfVar17 = in_ECX + 1;
  uStack_4d = 0;
  if (fVar23 != 0.0) {
    apfStack_3c[0] = (float *)(int)*(short *)(in_ECX + 5);
    fStack_2c = (float)(int)*(short *)((int)in_ECX + 0x12) * 0.125;
    fStack_28 = (float)(int)apfStack_3c[0] * 0.125;
    if (*(int *)((int)fVar23 + 0x14) == 0) {
      *(float *)((int)fVar23 + 4) = (float)(int)*(short *)(in_ECX + 4) * 0.125;
      *(float *)((int)fVar23 + 8) = fStack_2c;
      *(float *)((int)fVar23 + 0xc) = fStack_28;
    }
    else {
      *(float *)(*(int *)((int)fVar23 + 0x14) + 0x30) = (float)(int)*(short *)(in_ECX + 4) * 0.125;
      *(float *)(*(int *)((int)fVar23 + 0x14) + 0x34) = fStack_2c;
      *(float *)(*(int *)((int)fVar23 + 0x14) + 0x38) = fStack_28;
    }
  }
  fVar23 = DAT_00b7cb84;
  if (*(char *)(in_ECX + 7) == '\x10') {
    fVar3 = in_ECX[3];
    apfStack_3c[0] = (float *)(int)*(short *)(in_ECX + 5);
    in_ECX[3] = DAT_00b7cb84;
    fStack_30 = (float)(int)*(short *)(in_ECX + 4) * 0.125;
    fStack_2c = (float)(int)*(short *)((int)in_ECX + 0x12) * 0.125;
    fStack_28 = (float)(int)apfStack_3c[0] * 0.125;
    pfVar9 = (float *)FUN_0056e010(apfStack_3c,0xffffffff);
    if (10.0 < SQRT((*pfVar9 - fStack_30) * (*pfVar9 - fStack_30) +
                    (pfVar9[1] - fStack_2c) * (pfVar9[1] - fStack_2c) +
                    (pfVar9[2] - fStack_28) * (pfVar9[2] - fStack_28))) {
      iVar16 = (uint)*(ushort *)((int)in_ECX + 0x16) * ((int)fVar23 - (int)fVar3);
      fVar23 = (float)iVar16;
      if (iVar16 < 0) {
        fVar23 = fVar23 + 4.2949673e+09;
      }
      *in_ECX = fVar23 * 6.9444445e-07 + *in_ECX;
    }
    apfStack_3c[0] = (float *)*in_ECX;
    pfVar9 = (float *)(float)(int)in_ECX[2];
    if ((float)apfStack_3c[0] < (float)(int)in_ECX[2]) {
      pfVar9 = apfStack_3c[0];
    }
    fVar23 = *pfVar17;
    *in_ECX = (float)pfVar9;
    if (fVar23 != 0.0) {
      if (10.0 <= (float)pfVar9) {
        uVar8 = FUN_00821b40();
        *(undefined2 *)((int)fVar23 + 0x13e) = uVar8;
      }
      else {
        *(undefined2 *)((int)fVar23 + 0x13e) = 0;
      }
    }
  }
  if ((*(byte *)((int)in_ECX + 0x1d) & 1) != 0) {
    if ((uint)DAT_00b7cb84 <= (uint)in_ECX[3]) {
      return 0;
    }
    sVar2 = *(short *)(in_ECX + 4);
    fVar3 = (float)(int)*(short *)((int)in_ECX + 0x12) * 0.125;
    apfStack_3c[0] = (float *)((float)(int)sVar2 * 0.125);
    pfVar9 = (float *)FUN_0056e010(&fStack_30,0xffffffff);
    pfVar15 = (float *)FUN_0056e010(auStack_24,0xffffffff);
    iVar16 = FUN_0056e010(auStack_18,0xffffffff);
    fVar23 = *(float *)(iVar16 + 4);
    iVar16 = FUN_0056e010(auStack_c,0xffffffff);
    fVar23 = (*pfVar9 - (float)apfStack_3c[0]) * (*pfVar15 - (float)(int)sVar2 * 0.125) +
             (*(float *)(iVar16 + 4) - fVar3) * (fVar23 - fVar3);
    if (fVar23 <= 100.0) {
      if (*(char *)(in_ECX + 7) != '\x01') {
        return 0;
      }
      if (fVar23 <= 2.4) {
        return 0;
      }
    }
    FUN_004567e0(pfVar17,0xffffffff);
    if (*pfVar17 == 0.0) {
      return 0;
    }
    FUN_00563220(*pfVar17);
    *(byte *)((int)in_ECX + 0x1d) = *(byte *)((int)in_ECX + 0x1d) & 0xfe;
    return 0;
  }
  if (*pfVar17 == 0.0) {
    FUN_004567e0(pfVar17,0xffffffff);
    if (*pfVar17 != 0.0) {
      FUN_00563220(*pfVar17);
    }
  }
  fVar23 = *pfVar17;
  if (fVar23 == 0.0) {
    return 0;
  }
  bVar1 = *(byte *)(in_ECX + 7);
  uStack_4c = in_ECX;
  if ((((bVar1 == 9) || (bVar1 == 10)) || (bVar1 == 0xb)) ||
     (((bVar1 == 0xc || (bVar1 == 0xd)) || (bVar1 == 0xe)))) {
    switch(bVar1 - 9) {
    case 0:
      if (param_2 != 0) {
        iVar16 = *(int *)((int)fVar23 + 0x14) + 0x30;
        if (*(int *)((int)fVar23 + 0x14) == 0) {
          iVar16 = (int)fVar23 + 4;
        }
        iVar14 = *(int *)((int)fVar23 + 0x14) + 0x30;
        if (*(int *)((int)fVar23 + 0x14) == 0) {
          iVar14 = (int)fVar23 + 4;
        }
        if (*(int *)((int)fVar23 + 0x14) == 0) {
          puVar11 = (undefined4 *)((int)fVar23 + 4);
        }
        else {
          puVar11 = (undefined4 *)(*(int *)((int)fVar23 + 0x14) + 0x30);
        }
        cVar6 = FUN_006d84d0(*puVar11,*(undefined4 *)(iVar14 + 4),*(undefined4 *)(iVar16 + 8),
                             0x40000000);
        if (cVar6 == '\0') {
          *(undefined1 *)(in_ECX + 7) = 10;
          in_ECX[3] = (float)((int)DAT_00b7cb84 + 10000);
        }
      }
      break;
    case 2:
      iVar16 = *(int *)((int)fVar23 + 0x14);
      cVar6 = FUN_006eb690(*(undefined4 *)(iVar16 + 0x30),*(undefined4 *)(iVar16 + 0x34),
                           *(float *)(iVar16 + 0x38) + 5.0,&fStack_48,1,0);
      if (cVar6 != '\0') {
        *(float *)(*(int *)((int)*pfVar17 + 0x14) + 0x38) = fStack_48 + 0.6;
      }
      thunk_FUN_01569bf0();
      FUN_00532b00();
      piVar5 = DAT_00b74494;
      iVar16 = DAT_00b74494[2];
      bVar18 = false;
      if (iVar16 != 0) {
        iVar14 = iVar16 * 0xa18;
        do {
          iVar16 = iVar16 + -1;
          iVar14 = iVar14 + -0xa18;
          if (((*(byte *)(piVar5[1] + iVar16) & 0x80) == 0) && (*piVar5 + iVar14 != 0)) {
            fVar23 = in_ECX[1];
            iVar12 = *(int *)((int)fVar23 + 0x14) + 0x30;
            if (*(int *)((int)fVar23 + 0x14) == 0) {
              iVar12 = (int)fVar23 + 4;
            }
            iVar13 = *(int *)((int)fVar23 + 0x14) + 0x30;
            if (*(int *)((int)fVar23 + 0x14) == 0) {
              iVar13 = (int)fVar23 + 4;
            }
            if (*(int *)((int)fVar23 + 0x14) == 0) {
              puVar11 = (undefined4 *)((int)fVar23 + 4);
            }
            else {
              puVar11 = (undefined4 *)(*(int *)((int)fVar23 + 0x14) + 0x30);
            }
            cVar6 = FUN_006d84d0(*puVar11,*(undefined4 *)(iVar13 + 4),*(undefined4 *)(iVar12 + 8),
                                 0x40000000);
            if (cVar6 != '\0') {
              bVar18 = true;
            }
          }
        } while (iVar16 != 0);
        if (bVar18) break;
      }
      *(undefined1 *)(in_ECX + 7) = 0xc;
      in_ECX[3] = (float)((int)DAT_00b7cb84 + 10000);
      break;
    case 3:
      iVar16 = *(int *)((int)fVar23 + 0x14);
      cVar6 = FUN_006eb690(*(undefined4 *)(iVar16 + 0x30),*(undefined4 *)(iVar16 + 0x34),
                           *(float *)(iVar16 + 0x38) + 5.0,&fStack_48,1,0);
      if (cVar6 != '\0') {
        *(float *)(*(int *)((int)*pfVar17 + 0x14) + 0x38) = fStack_48 + 0.6;
      }
      thunk_FUN_01569bf0();
      FUN_00532b00();
    case 1:
      piVar5 = DAT_00b74494;
      bVar18 = (uint)in_ECX[3] < (uint)DAT_00b7cb84;
      iVar16 = DAT_00b74494[2];
      if (iVar16 != 0) {
        iVar14 = iVar16 * 0xa18;
        do {
          iVar14 = iVar14 + -0xa18;
          iVar16 = iVar16 + -1;
          if ((-1 < *(char *)(piVar5[1] + iVar16)) && (*piVar5 + iVar14 != 0)) {
            fVar23 = in_ECX[1];
            iVar12 = *(int *)((int)fVar23 + 0x14) + 0x30;
            if (*(int *)((int)fVar23 + 0x14) == 0) {
              iVar12 = (int)fVar23 + 4;
            }
            iVar13 = *(int *)((int)fVar23 + 0x14) + 0x30;
            if (*(int *)((int)fVar23 + 0x14) == 0) {
              iVar13 = (int)fVar23 + 4;
            }
            if (*(int *)((int)fVar23 + 0x14) == 0) {
              puVar11 = (undefined4 *)((int)fVar23 + 4);
            }
            else {
              puVar11 = (undefined4 *)(*(int *)((int)fVar23 + 0x14) + 0x30);
            }
            cVar6 = FUN_006d84d0(*puVar11,*(undefined4 *)(iVar13 + 4),*(undefined4 *)(iVar12 + 8),
                                 0x3fc00000);
            if (cVar6 != '\0') {
              bVar18 = true;
            }
          }
        } while (iVar16 != 0);
      }
      if (bVar18) {
        iVar16 = *(int *)((int)in_ECX[1] + 0x14);
        if (iVar16 == 0) {
          puVar11 = (undefined4 *)((int)in_ECX[1] + 4);
        }
        else {
          puVar11 = (undefined4 *)(iVar16 + 0x30);
        }
        FUN_00736a50(0,0,8,*puVar11,puVar11[1],puVar11[2],0,1,0xbf800000,0);
        FUN_004556c0();
      }
      break;
    case 4:
      *(float *)((int)fVar23 + 0x4c) = *(float *)((int)fVar23 + 0x4c) - DAT_00b7cb5c * 0.01;
      fVar23 = *pfVar17;
      iVar16 = *(int *)((int)fVar23 + 0x14) + 0x30;
      if (*(int *)((int)fVar23 + 0x14) == 0) {
        iVar16 = (int)fVar23 + 4;
      }
      uVar20 = FUN_0040fec0(&fStack_30,(int)fVar23 + 0x44,DAT_00b7cb5c);
      uVar20 = FUN_0040fe30(apfStack_3c,iVar16,uVar20);
      FUN_004241c0(uVar20);
      thunk_FUN_01569bf0();
      FUN_00532b00();
      iVar16 = *(int *)((int)*pfVar17 + 0x14);
      cVar6 = FUN_006eb690(*(undefined4 *)(iVar16 + 0x30),*(undefined4 *)(iVar16 + 0x34),
                           *(float *)(iVar16 + 0x38) + 5.0,&fStack_48,1,0);
      if ((cVar6 != '\0') && (*(float *)(*(int *)((int)*pfVar17 + 0x14) + 0x38) <= fStack_48)) {
        *(undefined1 *)(in_ECX + 7) = 0xe;
      }
      break;
    case 5:
      iVar16 = *(int *)((int)fVar23 + 0x14);
      cVar6 = FUN_006eb690(*(undefined4 *)(iVar16 + 0x30),*(undefined4 *)(iVar16 + 0x34),
                           *(float *)(iVar16 + 0x38) + 5.0,&fStack_48,1,0);
      if (cVar6 != '\0') {
        *(float *)(*(int *)((int)*pfVar17 + 0x14) + 0x38) = fStack_48;
      }
      thunk_FUN_01569bf0();
      FUN_00532b00();
      if (param_2 == 0) break;
      fVar23 = *pfVar17;
      iVar16 = *(int *)((int)fVar23 + 0x14) + 0x30;
      if (*(int *)((int)fVar23 + 0x14) == 0) {
        iVar16 = (int)fVar23 + 4;
      }
      iVar14 = *(int *)((int)fVar23 + 0x14) + 0x30;
      if (*(int *)((int)fVar23 + 0x14) == 0) {
        iVar14 = (int)fVar23 + 4;
      }
      if (*(int *)((int)fVar23 + 0x14) == 0) {
        puVar11 = (undefined4 *)((int)fVar23 + 4);
      }
      else {
        puVar11 = (undefined4 *)(*(int *)((int)fVar23 + 0x14) + 0x30);
      }
      cVar6 = FUN_006d84d0(*puVar11,*(undefined4 *)(iVar14 + 4),*(undefined4 *)(iVar16 + 8),
                           0x40000000);
      if (cVar6 == '\0') break;
      FUN_004556c0();
      uStack_4d = 1;
      uVar20 = 0xc;
LAB_004586f3:
      FUN_00506ea0(uVar20,0,0x3f800000);
    }
    goto switchD_00457ddc_caseD_6;
  }
  uVar10 = (uint)*(short *)((int)fVar23 + 0x22);
  bVar18 = false;
  if (uVar10 == DAT_008cd5d0) {
    if (param_2 == 0) {
      iVar14 = *(int *)(param_1 + 0x14);
      iVar16 = iVar14 + 0x30;
      if (iVar14 == 0) {
        iVar16 = param_1 + 4;
      }
      if (*(int *)((int)fVar23 + 0x14) == 0) {
        iVar12 = (int)fVar23 + 4;
      }
      else {
        iVar12 = *(int *)((int)fVar23 + 0x14) + 0x30;
      }
      iVar13 = iVar14 + 0x30;
      if (0.0 <= *(float *)(iVar16 + 8) - *(float *)(iVar12 + 8)) {
        if (iVar14 == 0) {
          iVar13 = param_1 + 4;
        }
        if (*(int *)((int)fVar23 + 0x14) == 0) {
          iVar16 = (int)fVar23 + 4;
        }
        else {
          iVar16 = *(int *)((int)fVar23 + 0x14) + 0x30;
        }
        fVar3 = *(float *)(iVar13 + 8) - *(float *)(iVar16 + 8);
      }
      else {
        if (iVar14 == 0) {
          iVar13 = param_1 + 4;
        }
        if (*(int *)((int)fVar23 + 0x14) == 0) {
          fVar3 = -(*(float *)(iVar13 + 8) - *(float *)((int)fVar23 + 0xc));
        }
        else {
          fVar3 = -(*(float *)(iVar13 + 8) - *(float *)(*(int *)((int)fVar23 + 0x14) + 0x38));
        }
      }
      if (fVar3 < _FUN_00858ca0) {
        pfStack_44 = (float *)(iVar14 + 0x30);
        if (iVar14 == 0) {
          pfStack_44 = (float *)(param_1 + 4);
        }
        if (*(int *)((int)fVar23 + 0x14) == 0) {
          pfStack_40 = (float *)((int)fVar23 + 4);
        }
        else {
          pfStack_40 = (float *)(*(int *)((int)fVar23 + 0x14) + 0x30);
        }
        apfStack_3c[0] = (float *)(iVar14 + 0x30);
        if (iVar14 == 0) {
          apfStack_3c[0] = (float *)(param_1 + 4);
        }
        pfVar17 = (float *)(*(int *)((int)fVar23 + 0x14) + 0x30);
        if (*(int *)((int)fVar23 + 0x14) == 0) {
          pfVar17 = (float *)((int)fVar23 + 4);
        }
        iVar16 = iVar14 + 0x30;
        if (iVar14 == 0) {
          iVar16 = param_1 + 4;
        }
        iVar12 = *(int *)((int)fVar23 + 0x14) + 0x30;
        if (*(int *)((int)fVar23 + 0x14) == 0) {
          iVar12 = (int)fVar23 + 4;
        }
        if (iVar14 == 0) {
          iVar14 = param_1 + 4;
        }
        else {
          iVar14 = iVar14 + 0x30;
        }
        if (*(int *)((int)fVar23 + 0x14) == 0) {
          iVar13 = (int)fVar23 + 4;
        }
        else {
          iVar13 = *(int *)((int)fVar23 + 0x14) + 0x30;
        }
        fVar23 = (*(float *)(iVar16 + 4) - *(float *)(iVar12 + 4)) *
                 (*(float *)(iVar14 + 4) - *(float *)(iVar13 + 4));
        fVar3 = *pfStack_44 - *pfStack_40;
        fVar4 = *apfStack_3c[0] - *pfVar17;
LAB_00457953:
        if (fVar4 * fVar3 + fVar23 < 1.8) goto LAB_00457964;
      }
    }
    else {
      iVar16 = *(int *)((int)fVar23 + 0x14) + 0x30;
      if (*(int *)((int)fVar23 + 0x14) == 0) {
        iVar16 = (int)fVar23 + 4;
      }
      iVar14 = *(int *)((int)fVar23 + 0x14) + 0x30;
      if (*(int *)((int)fVar23 + 0x14) == 0) {
        iVar14 = (int)fVar23 + 4;
      }
      if (*(int *)((int)fVar23 + 0x14) == 0) {
        puVar11 = (undefined4 *)((int)fVar23 + 4);
      }
      else {
        puVar11 = (undefined4 *)(*(int *)((int)fVar23 + 0x14) + 0x30);
      }
      cVar6 = FUN_006d84d0(*puVar11,*(undefined4 *)(iVar14 + 4),*(undefined4 *)(iVar16 + 8),
                           0x40000000);
      if (cVar6 != '\0') {
LAB_00457964:
        bVar18 = true;
      }
    }
  }
  else if (uVar10 == DAT_008cd5d8) {
    bVar18 = false;
  }
  else if (((((uVar10 != DAT_008cd5e4) && (uVar10 != DAT_008cd5f4)) && (uVar10 != DAT_008cd5f8)) ||
           (cVar6 = FUN_00609590(), cVar6 != '\0')) &&
          ((param_2 == 0 && (cVar6 = FUN_005e0170(), cVar6 != '\0')))) {
    iVar14 = *(int *)(param_1 + 0x14);
    iVar16 = iVar14 + 0x30;
    if (iVar14 == 0) {
      iVar16 = param_1 + 4;
    }
    fVar23 = in_ECX[1];
    if (*(int *)((int)fVar23 + 0x14) == 0) {
      iVar12 = (int)fVar23 + 4;
    }
    else {
      iVar12 = *(int *)((int)fVar23 + 0x14) + 0x30;
    }
    iVar13 = iVar14 + 0x30;
    if (0.0 <= *(float *)(iVar16 + 8) - *(float *)(iVar12 + 8)) {
      if (iVar14 == 0) {
        iVar13 = param_1 + 4;
      }
      if (*(int *)((int)fVar23 + 0x14) == 0) {
        iVar16 = (int)fVar23 + 4;
      }
      else {
        iVar16 = *(int *)((int)fVar23 + 0x14) + 0x30;
      }
      fVar3 = *(float *)(iVar13 + 8) - *(float *)(iVar16 + 8);
    }
    else {
      if (iVar14 == 0) {
        iVar13 = param_1 + 4;
      }
      if (*(int *)((int)fVar23 + 0x14) == 0) {
        fVar3 = -(*(float *)(iVar13 + 8) - *(float *)((int)fVar23 + 0xc));
      }
      else {
        fVar3 = -(*(float *)(iVar13 + 8) - *(float *)(*(int *)((int)fVar23 + 0x14) + 0x38));
      }
    }
    if (fVar3 < _FUN_00858ca0) {
      if (iVar14 == 0) {
        pfStack_40 = (float *)(param_1 + 4);
      }
      else {
        pfStack_40 = (float *)(iVar14 + 0x30);
      }
      if (*(int *)((int)fVar23 + 0x14) == 0) {
        pfStack_44 = (float *)((int)fVar23 + 4);
      }
      else {
        pfStack_44 = (float *)(*(int *)((int)fVar23 + 0x14) + 0x30);
      }
      if (iVar14 == 0) {
        apfStack_3c[0] = (float *)(param_1 + 4);
      }
      else {
        apfStack_3c[0] = (float *)(iVar14 + 0x30);
      }
      pfVar17 = (float *)(*(int *)((int)fVar23 + 0x14) + 0x30);
      if (*(int *)((int)fVar23 + 0x14) == 0) {
        pfVar17 = (float *)((int)fVar23 + 4);
      }
      if (iVar14 == 0) {
        iVar16 = param_1 + 4;
      }
      else {
        iVar16 = iVar14 + 0x30;
      }
      iVar12 = *(int *)((int)fVar23 + 0x14) + 0x30;
      if (*(int *)((int)fVar23 + 0x14) == 0) {
        iVar12 = (int)fVar23 + 4;
      }
      if (iVar14 == 0) {
        iVar14 = param_1 + 4;
      }
      else {
        iVar14 = iVar14 + 0x30;
      }
      if (*(int *)((int)fVar23 + 0x14) == 0) {
        iVar13 = (int)fVar23 + 4;
      }
      else {
        iVar13 = *(int *)((int)fVar23 + 0x14) + 0x30;
      }
      fVar23 = (*(float *)(iVar16 + 4) - *(float *)(iVar12 + 4)) *
               (*(float *)(iVar14 + 4) - *(float *)(iVar13 + 4));
      fVar3 = *apfStack_3c[0] - *pfVar17;
      fVar4 = *pfStack_40 - *pfStack_44;
      goto LAB_00457953;
    }
  }
  if ((*(uint *)((int)in_ECX[1] + 0x140) & 0x2000000) != 0) {
    bVar18 = false;
  }
  iVar16 = FUN_00609560();
  if ((((iVar16 != 0) && (iVar16 = FUN_00609560(), *(short *)(iVar16 + 0x10e) != 0)) &&
      (*(short *)((int)in_ECX[1] + 0x22) == 0x172)) || (!bVar18)) goto switchD_00457ddc_caseD_6;
  cVar6 = *(char *)(in_ECX + 7);
  if ((((((((cVar6 == '\x06') || (cVar6 == '\b')) || (cVar6 == '\t')) ||
         ((cVar6 == '\n' || (cVar6 == '\v')))) || (cVar6 == '\r')) ||
       ((cVar6 == '\x0e' || (cVar6 == '\x10')))) ||
      ((cVar6 == '\x11' ||
       (((cVar6 == '\x12' || (cVar6 == '\x13')) ||
        (iVar16 = thunk_FUN_00401527((int)*(short *)((int)in_ECX[1] + 0x22)), iVar16 < 0)))))) ||
     (0x2e < iVar16)) goto LAB_00457bde;
  cVar6 = thunk_FUN_015635c0();
  if (cVar6 != '\0') {
    *(byte *)((int)in_ECX + 0x1d) = *(byte *)((int)in_ECX + 0x1d) & 0xfb;
    goto switchD_00457ddc_caseD_6;
  }
  if (iVar16 != 0) {
    iVar14 = FUN_00743c60(iVar16,1);
    iVar12 = *(int *)(iVar14 + 0x14);
    iVar14 = iVar12 * 0x1c + param_1;
    iVar13 = *(int *)(iVar14 + 0x5a0);
    if (iVar13 == iVar16) goto LAB_00457bde;
    if ((&DAT_008e4cd0)[*(short *)((int)in_ECX[1] + 0x22) * 0x14] != '\x01')
    goto switchD_00457ddc_caseD_6;
    if ((iVar13 == 0) ||
       ((*(int *)(iVar14 + 0x5ac) == 0 && (cVar6 = thunk_FUN_0156f730(iVar12), cVar6 == '\0')))) {
      if (((uint)((int)DAT_00b7cb84 - *(int *)(*(int *)(param_1 + 0x480) + 0x6c)) < 0x5dc) ||
         (cVar6 = thunk_FUN_0156a950(iVar16), cVar6 == '\0')) {
        DAT_0097d640 = 6;
        goto switchD_00457ddc_caseD_6;
      }
      goto LAB_00457bde;
    }
    DAT_0097d640 = 6;
    cVar6 = thunk_FUN_0156f730(iVar12);
    if ((cVar6 != '\0') &&
       (((cVar6 = *(char *)(in_ECX + 7), cVar6 == '\x04' || (cVar6 == '\x03')) ||
        ((cVar6 == '\x02' || (cVar6 == '\x16')))))) {
      thunk_FUN_0156db40(param_1);
      FUN_0073aeb0(0);
    }
    cVar6 = thunk_FUN_0156a950(iVar16);
    if (cVar6 != '\0') {
      FUN_0053fb70(0);
      cVar6 = FUN_00540670();
      if (((cVar6 != '\0') || (DAT_008a5f48 == '\0')) || ((*(byte *)((int)in_ECX + 0x1d) & 4) != 0))
      goto LAB_00457bb3;
      iVar16 = FUN_0053fb70(0);
      switch(*(undefined2 *)(iVar16 + 0x10a)) {
      case 0:
      case 1:
        pcVar19 = "PU_CF1";
        break;
      case 2:
        pcVar19 = "PU_CF3";
        break;
      case 3:
        pcVar19 = "PU_CF4";
        break;
      default:
        goto switchD_00457b60_default;
      }
      uVar20 = FUN_006a0050(pcVar19,0,0,0);
      FUN_00588be0(uVar20);
switchD_00457b60_default:
      if (DAT_008a5f48 != '\0') {
        DAT_008a5f48 = DAT_008a5f48 + -1;
      }
      *(byte *)((int)in_ECX + 0x1d) = *(byte *)((int)in_ECX + 0x1d) | 4;
    }
LAB_00457bb3:
    if (DAT_0097d644 == 0) {
      bVar18 = false;
    }
    if ((uint)((int)DAT_00b7cb84 - *(int *)(*(int *)(param_1 + 0x480) + 0x6c)) < 0x5dc)
    goto switchD_00457ddc_caseD_6;
  }
LAB_00457bde:
  if (((!bVar18) ||
      ((uVar10 = (uint)*(short *)((int)in_ECX[1] + 0x22), uVar10 == DAT_008cd5c0 &&
       ((float)(byte)(&DAT_00b7cee8)[param_3 * 400] - 0.2 < *(float *)(param_1 + 0x548))))) ||
     ((uVar10 == DAT_008cd5c8 &&
      ((float)(byte)(&DAT_00b7cee7)[param_3 * 400] - 0.2 < *(float *)(param_1 + 0x540)))))
  goto switchD_00457ddc_caseD_6;
  if (uVar10 == DAT_008cd5d0) {
    iVar16 = FUN_0056e210(0);
    if (*(int **)(iVar16 + 0x480) == (int *)0x0) {
      iVar16 = 0;
    }
    else {
      iVar16 = **(int **)(iVar16 + 0x480);
    }
    if (*(int *)(iVar16 + 0x2c) == 0) goto switchD_00457ddc_caseD_6;
  }
  if ((((int)*(short *)((int)in_ECX[1] + 0x22) == (uint)DAT_008cd5d4) &&
      (((cVar6 = thunk_FUN_0156aa10(), cVar6 != '\0' ||
        (cVar6 = thunk_FUN_015635c0(), cVar6 != '\0')) || (cVar6 = FUN_0056d2a0(), cVar6 == '\0'))))
     || (((*(short *)((int)in_ECX[1] + 0x22) == 0x172 && (iVar16 = FUN_00601110(), iVar16 != 0)) ||
         (((*(char *)(in_ECX + 7) == '\x10' && (*in_ECX < 10.0)) ||
          ((*(char *)(in_ECX + 7) == '\x15' && (cVar6 = thunk_FUN_0156aa10(), cVar6 != '\0'))))))))
  goto switchD_00457ddc_caseD_6;
  if (((int)*(short *)((int)in_ECX[1] + 0x22) != (uint)DAT_008cd5e8) &&
     (((int)*(short *)((int)in_ECX[1] + 0x22) != (uint)DAT_008cd5ec &&
      (*(char *)(in_ECX + 7) != '\x15')))) {
    uVar22 = 0;
    uVar21 = 100;
    uVar20 = 0x78;
    FUN_0053fb70(0,0x78,100,0);
    thunk_FUN_0053f925(uVar20,uVar21,uVar22);
  }
  iVar16 = thunk_FUN_00401527((int)*(short *)((int)in_ECX[1] + 0x22));
  switch(*(undefined1 *)(in_ECX + 7)) {
  case 2:
  case 0xf:
    cVar6 = thunk_FUN_00401f0f(*(undefined2 *)((int)in_ECX[1] + 0x22),param_3);
    if (cVar6 == '\0') {
      cVar6 = FUN_00609710(iVar16,0);
      if (cVar6 == '\0') break;
      if (iVar16 == 0) {
        if (((int)*(short *)((int)in_ECX[1] + 0x22) == (uint)DAT_008cd5d8) && (param_2 != 0)) {
          FUN_00506ea0(0xb,0,0x3f800000);
          DAT_00978620 = 1;
          _DAT_0097861c = FUN_0056e0d0(0xffffffff,0);
          iVar16 = *(int *)((int)in_ECX[1] + 0x14);
          if (iVar16 == 0) {
            puVar11 = (undefined4 *)((int)in_ECX[1] + 4);
          }
          else {
            puVar11 = (undefined4 *)(iVar16 + 0x30);
          }
          _DAT_0097d660 = *puVar11;
          _DAT_0097d664 = puVar11[1];
          _DAT_0097d668 = puVar11[2];
          _DAT_00978618 = DAT_00b7cb84;
        }
      }
      else {
        if (in_ECX[2] == 0.0) {
          if ((*(byte *)((int)in_ECX + 0x1d) & 2) == 0) {
            uVar8 = *(undefined2 *)(&DAT_008a5f50 + iVar16 * 2);
          }
          else {
            uVar8 = 0;
          }
          FUN_005e89b0(iVar16,uVar8);
          iVar14 = *(int *)(param_1 + 0x480);
          iVar12 = FUN_005df200(0);
          bVar18 = *(char *)(iVar14 + 0x20) == iVar12;
        }
        else {
          FUN_005e89b0(iVar16,in_ECX[2]);
          iVar14 = *(int *)(param_1 + 0x480);
          iVar12 = FUN_005df200(0);
          bVar18 = *(char *)(iVar14 + 0x20) == iVar12;
        }
        if (bVar18) {
          iVar14 = *(int *)(param_1 + 0x480);
          uVar7 = FUN_005df200(iVar16);
          *(undefined1 *)(iVar14 + 0x20) = uVar7;
        }
        FUN_00506ea0(6,0,0x3f800000);
      }
    }
    if (*(char *)(in_ECX + 7) == '\x02') {
      fVar23 = (float)((int)DAT_00b7cb84 + 30000);
LAB_00457f6a:
      in_ECX[3] = fVar23;
    }
    else if (*(char *)(in_ECX + 7) == '\x0f') {
      if ((int)*(short *)((int)in_ECX[1] + 0x22) == (uint)DAT_008cd5d0) {
        fVar23 = (float)((int)DAT_00b7cb84 + 300000);
      }
      else {
        fVar23 = (float)((int)DAT_00b7cb84 + 360000);
      }
      goto LAB_00457f6a;
    }
    uStack_4d = 1;
    FUN_00454cf0();
    *(byte *)((int)in_ECX + 0x1d) = *(byte *)((int)in_ECX + 0x1d) | 1;
    break;
  case 3:
  case 4:
  case 5:
  case 0x16:
    cVar6 = thunk_FUN_00401f0f(*(undefined2 *)((int)in_ECX[1] + 0x22),param_3);
    if (cVar6 == '\0') {
      cVar6 = FUN_00609710(iVar16,0);
      if (cVar6 == '\0') {
        thunk_FUN_0156db40(param_2);
        break;
      }
      if (iVar16 != 0) {
        fVar23 = in_ECX[2];
        if (fVar23 == 0.0) {
          if ((*(byte *)((int)in_ECX + 0x1d) & 2) == 0) {
            fVar23 = (float)(uint)*(ushort *)(&DAT_008a5f50 + iVar16 * 2);
          }
          else {
            fVar23 = 0.0;
          }
        }
        FUN_005e89b0(iVar16,fVar23);
        iVar14 = *(int *)(param_2 + 0x480);
        iVar12 = FUN_005df200(0);
        if (*(char *)(iVar14 + 0x20) == iVar12) {
          iVar14 = *(int *)(param_2 + 0x480);
          uVar7 = FUN_005df200(iVar16);
          *(undefined1 *)(iVar14 + 0x20) = uVar7;
        }
      }
      if ((int)*(short *)((int)in_ECX[1] + 0x22) != (uint)DAT_008cd5e4) {
        FUN_00588be0(0,1,0,0);
        FUN_00506ea0(6,0,0x3f800000);
      }
    }
    uStack_4c = (float *)CONCAT13(1,(int3)in_ECX);
    FUN_004556c0();
    break;
  case 8:
  case 0x13:
    DAT_00b7ce50 = DAT_00b7ce50 + (int)in_ECX[2];
    uStack_4d = 1;
    FUN_004556c0();
    FUN_00506ea0(7,0,0x3f800000);
    FUN_005effe0(0xac,0,0x3f800000,0,0,0);
    break;
  case 0x10:
    uVar20 = FUN_00821b40();
    (&DAT_00b7ce50)[param_3 * 100] = uVar20;
    *in_ECX = 0.0;
    uVar20 = 7;
    goto LAB_004586f3;
  case 0x11:
    bVar1 = *(byte *)((int)in_ECX + 0x1d);
    if ((bVar1 & 4) != 0) break;
    uVar22 = 0;
    *(byte *)((int)in_ECX + 0x1d) = bVar1 | 4;
    uVar21 = 0;
    uVar20 = 0;
    pcVar19 = (char *)thunk_FUN_01565750(bVar1 >> 4 & 7,0,0,0);
    goto LAB_004581a2;
  case 0x12:
    pcVar19 = (char *)thunk_FUN_01565750((*(byte *)((int)in_ECX + 0x1d) & 0x70) >> 4);
    iVar16 = (int)apfStack_3c - (int)pcVar19;
    do {
      cVar6 = *pcVar19;
      pcVar19[iVar16] = cVar6;
      pcVar19 = pcVar19 + 1;
    } while (cVar6 != '\0');
    FUN_00454b70(apfStack_3c);
    uVar20 = FUN_006a0050(apfStack_3c,in_ECX[2],0,0,0,0,0,&DAT_00c1b100);
    FUN_0069de90(uVar20);
    cVar6 = FUN_00588b50();
    if (cVar6 == '\0') {
      FUN_00588be0(&DAT_00c1b100,0,0,0);
    }
    if (DAT_0097d644 == 0) break;
    cVar6 = thunk_FUN_0156aa10();
    uVar22 = 0;
    uVar21 = 0;
    uVar20 = 1;
    if (cVar6 == '\0') {
      if ((int)in_ECX[2] <= (&DAT_00b7ce50)[(uint)DAT_00b7cd74 * 100]) {
        (&DAT_00b7ce50)[(uint)DAT_00b7cd74 * 100] =
             (&DAT_00b7ce50)[(uint)DAT_00b7cd74 * 100] - (int)in_ECX[2];
        FUN_00588be0(0,1,0,0);
        uStack_4d = 1;
        FUN_004556c0();
        break;
      }
      pcVar19 = "PROP_1";
    }
    else {
      pcVar19 = "PROP_2";
    }
    goto LAB_004581a2;
  case 0x15:
    FUN_0053fb70(1);
    uVar10 = FUN_0053f210();
    if (uVar10 < 500) {
      DAT_00baa45d = 1;
      FUN_00506ea0(7,0,0x3f800000);
      FUN_004556c0();
      FUN_00588be0(0,1,0,0);
      puVar11 = (undefined4 *)FUN_0056e010(&fStack_30,0xffffffff);
      DAT_0096a9ac = *puVar11;
      DAT_0096a9b0 = puVar11[1];
      DAT_0096a9b4 = puVar11[2];
      FUN_0056e210(0xffffffff);
      FUN_00441db0();
      _DAT_0096a840 = (float)extraout_ST0;
      break;
    }
    if ((*(byte *)((int)in_ECX + 0x1d) & 4) != 0) break;
    uVar22 = 1;
    uVar21 = 0;
    uVar20 = 1;
    *(byte *)((int)in_ECX + 0x1d) = *(byte *)((int)in_ECX + 0x1d) | 4;
    pcVar19 = "PU_2PLN";
LAB_004581a2:
    uVar20 = FUN_006a0050(pcVar19,uVar20,uVar21,uVar22);
    FUN_00588be0(uVar20);
  }
switchD_00457ddc_caseD_6:
  if (((*(byte *)((int)uStack_4c + 0x1d) & 1) == 0) &&
     (((cVar6 = *(char *)(uStack_4c + 7), cVar6 == '\x04' || (cVar6 == '\x05')) || (cVar6 == '\b')))
     ) {
    uVar7 = FUN_00406a5b();
    return uVar7;
  }
  return uStack_4d;
}

