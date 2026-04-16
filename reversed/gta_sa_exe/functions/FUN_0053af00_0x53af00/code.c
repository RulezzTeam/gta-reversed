/*
 * Decompiled function
 * Entry address: 0x53af00
 * Signature: undefined FUN_0053af00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053a570 @ 0x53a570 | (global)
 * CALLEE: FUN_00441c10 @ 0x441c10 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_005696c0 @ 0x5696c0 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0041bd90 @ 0x41bd90 | (global)
 * CALLEE: FUN_00539f00 @ 0x539f00 | (global)
 * CALLEE: FUN_004a9be0 @ 0x4a9be0 | (global)
 * CALLEE: FUN_004aa3d0 @ 0x4aa3d0 | (global)
 * CALLEE: FUN_00823820 @ 0x823820 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_00401efa @ 0x70ba00 | (global)
 * CALLEE: FUN_006fc580 @ 0x6fc580 | (global)
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: byte * | byte
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0053af00(void)

{
  char *pcVar1;
  float fVar2;
  char cVar3;
  float *pfVar4;
  int iVar5;
  byte *in_ECX;
  int iVar6;
  byte *pbVar7;
  char *pcVar8;
  int iVar9;
  char *pcVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  char cStack_d9;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  byte *pbStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  int iStack_ac;
  int iStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  int iStack_98;
  float fStack_94;
  undefined4 uStack_90;
  float fStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  float fStack_70;
  float fStack_6c;
  char acStack_68 [68];
  float fStack_24;
  float fStack_18;
  float fStack_c;
  
  if (DAT_00a43088 != '\x01') {
    iVar9 = 0x3c;
    pbVar7 = in_ECX;
    pbStack_bc = in_ECX;
    do {
      if ((*pbVar7 & 1) != 0) {
        FUN_0053a570();
      }
      pbVar7 = pbVar7 + 0x28;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    cVar3 = FUN_00441c10();
    if ((cVar3 != '\0') && (DAT_00b7cb84 / 500 != DAT_00b7cb78 / 500)) {
      iVar9 = _rand();
      fStack_e4 = (float)iVar9 * 3.051851e-05 * 6.2831855;
      fStack_d8 = (float)_rand();
      fVar11 = (float10)(int)fStack_d8 * (float10)3.051851e-05 * (float10)25.0 + (float10)35.0;
      fVar12 = (float10)fsin((float10)fStack_e4);
      fVar13 = (float10)fcos((float10)fStack_e4);
      if (DAT_00b6f03c == 0) {
        pfVar4 = (float *)&DAT_00b6f02c;
      }
      else {
        pfVar4 = (float *)(DAT_00b6f03c + 0x30);
      }
      fStack_f0 = (float)(fVar12 * fVar11) + *pfVar4;
      fStack_ec = (float)(fVar13 * fVar11) + pfVar4[1];
      fStack_e8 = pfVar4[2] + 10.0;
      fVar11 = (float10)FUN_005696c0(fStack_f0,fStack_ec,fStack_e8,&cStack_d9,&fStack_e0);
      fStack_e8 = (float)fVar11;
      if (DAT_00b6f03c == 0) {
        pfVar4 = (float *)&DAT_00b6f02c;
      }
      else {
        pfVar4 = (float *)(DAT_00b6f03c + 0x30);
      }
      fStack_c0 = fStack_e8 - pfVar4[2];
      fStack_c4 = fStack_ec - pfVar4[1];
      fStack_c8 = fStack_f0 - *pfVar4;
      FUN_0059c910();
      if (DAT_00b6f03c == 0) {
        fStack_cc = 0.0;
        fVar11 = (float10)fsin((float10)_DAT_00b6f038);
        fStack_d4 = (float)-fVar11;
        fVar11 = (float10)fcos((float10)_DAT_00b6f038);
        fStack_d0 = (float)fVar11;
      }
      else {
        fStack_d4 = *(float *)(DAT_00b6f03c + 0x10);
        fStack_d0 = *(float *)(DAT_00b6f03c + 0x14);
        fStack_cc = *(float *)(DAT_00b6f03c + 0x18);
      }
      if ((((fStack_e0 != 0.0) && ((*(byte *)((int)fStack_e0 + 0x1e) & 1) != 0)) &&
          (cStack_d9 != '\0')) && (0.5 < fStack_e8)) {
        if ((0.2 < fStack_d4 * fStack_c8 + fStack_d0 * fStack_c4 + fStack_cc * fStack_c0) ||
           (iVar9 = _rand(), iVar9 < 0x3fff)) {
          iVar9 = FUN_004a9be0("riot_smoke",&fStack_f0,0,1);
          if (iVar9 != 0) {
            FUN_004aa3d0();
          }
        }
        else {
          uVar17 = 0x100000005;
          uVar16 = 30000;
          uVar15 = 0;
          uVar14 = 1;
          fVar11 = (float10)FUN_0041bd90(0x3f000000,0x40200000,1,0,30000,5,1);
          FUN_00539f00(fStack_f0,fStack_ec,fStack_e8,(float)fVar11,uVar14,uVar15,uVar16,uVar17);
        }
      }
    }
    fStack_e4 = 0.0;
    pcVar10 = acStack_68;
    for (iVar9 = 0xf; iVar9 != 0; iVar9 = iVar9 + -1) {
      pcVar10[0] = '\0';
      pcVar10[1] = '\0';
      pcVar10[2] = '\0';
      pcVar10[3] = '\0';
      pcVar10 = pcVar10 + 4;
    }
    iVar9 = 0x3c;
    pbVar7 = in_ECX;
    do {
      if ((*pbVar7 & 1) != 0) {
        fStack_e4 = (float)((int)fStack_e4 + 1);
      }
      pbVar7 = pbVar7 + 0x28;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    if (0 < (int)fStack_e4) {
      iStack_80 = 3 - (int)(acStack_68 + 1);
      iStack_84 = 2 - (int)(acStack_68 + 1);
      iStack_88 = 4 - (int)(acStack_68 + 1);
      iStack_78 = 5 - (int)(acStack_68 + 1);
      iStack_7c = 6 - (int)(acStack_68 + 1);
      iStack_a8 = 7 - (int)(acStack_68 + 1);
      iStack_ac = 8 - (int)(acStack_68 + 1);
      iStack_98 = 9 - (int)(acStack_68 + 1);
      fStack_a4 = 0.0;
      fStack_a0 = 0.0;
      fStack_9c = 0.0;
      do {
        fVar2 = -1.0;
        pcVar8 = (char *)0x0;
        pfVar4 = (float *)(in_ECX + 0x1c);
        pcVar10 = (char *)0xffffffff;
        do {
          pcVar1 = pcVar8 + (int)(acStack_68 + 1);
          if (((acStack_68[(int)pcVar8] == '\0') && (((uint)pfVar4[-7] & 1) != 0)) &&
             (fVar2 < *pfVar4)) {
            fVar2 = *pfVar4;
            pcVar10 = pcVar8;
          }
          if (((*pcVar1 == '\0') && (((uint)pfVar4[3] & 1) != 0)) && (fVar2 < pfVar4[10])) {
            pcVar10 = pcVar8 + 1;
            fVar2 = pfVar4[10];
          }
          if (((pcVar8[(int)(acStack_68 + 2)] == '\0') && (((uint)pfVar4[0xd] & 1) != 0)) &&
             (fVar2 < pfVar4[0x14])) {
            pcVar10 = pcVar1 + iStack_84;
            fVar2 = pfVar4[0x14];
          }
          if (((pcVar8[(int)(acStack_68 + 3)] == '\0') && (((uint)pfVar4[0x17] & 1) != 0)) &&
             (fVar2 < pfVar4[0x1e])) {
            fVar2 = pfVar4[0x1e];
            pcVar10 = pcVar1 + iStack_80;
          }
          if (((pcVar8[(int)(acStack_68 + 4)] == '\0') && (((uint)pfVar4[0x21] & 1) != 0)) &&
             (fVar2 < pfVar4[0x28])) {
            fVar2 = pfVar4[0x28];
            pcVar10 = pcVar1 + iStack_88;
          }
          if (((pcVar8[(int)(acStack_68 + 5)] == '\0') && (((uint)pfVar4[0x2b] & 1) != 0)) &&
             (fVar2 < pfVar4[0x32])) {
            fVar2 = pfVar4[0x32];
            pcVar10 = pcVar1 + iStack_78;
          }
          if (((pcVar8[(int)(acStack_68 + 6)] == '\0') && (((uint)pfVar4[0x35] & 1) != 0)) &&
             (fVar2 < pfVar4[0x3c])) {
            fVar2 = pfVar4[0x3c];
            pcVar10 = pcVar1 + iStack_7c;
          }
          if (((pcVar8[(int)(acStack_68 + 7)] == '\0') && (((uint)pfVar4[0x3f] & 1) != 0)) &&
             (fVar2 < pfVar4[0x46])) {
            fVar2 = pfVar4[0x46];
            pcVar10 = pcVar1 + iStack_a8;
          }
          if (((pcVar8[(int)(acStack_68 + 8)] == '\0') && (((uint)pfVar4[0x49] & 1) != 0)) &&
             (fVar2 < pfVar4[0x50])) {
            fVar2 = pfVar4[0x50];
            pcVar10 = pcVar1 + iStack_ac;
          }
          if (((pcVar8[(int)(acStack_68 + 9)] == '\0') && (((uint)pfVar4[0x53] & 1) != 0)) &&
             (fVar2 < pfVar4[0x5a])) {
            fVar2 = pfVar4[0x5a];
            pcVar10 = pcVar1 + iStack_98;
          }
          pcVar8 = pcVar8 + 10;
          pfVar4 = pfVar4 + 100;
        } while ((int)pcVar8 < 0x3c);
        iVar9 = 0;
        iVar6 = 0;
        fStack_e0 = 0.0;
        fStack_c8 = fStack_a4;
        fStack_c4 = fStack_a0;
        fStack_c0 = fStack_9c;
        pfVar4 = (float *)(pbStack_bc + 8);
        do {
          if (((acStack_68[iVar6] == '\0') && (((uint)pfVar4[-2] & 1) != 0)) &&
             (SQRT((*pfVar4 - *(float *)(pbStack_bc + (int)pcVar10 * 0x28 + 8)) *
                   (*pfVar4 - *(float *)(pbStack_bc + (int)pcVar10 * 0x28 + 8)) +
                   (pfVar4[-1] - *(float *)(pbStack_bc + (int)pcVar10 * 0x28 + 4)) *
                   (pfVar4[-1] - *(float *)(pbStack_bc + (int)pcVar10 * 0x28 + 4))) < 6.0)) {
            fStack_e0 = fStack_e0 + pfVar4[5];
            FUN_00823820((double)pfVar4[5]);
            iVar5 = FUN_00821b40();
            fVar2 = (float)iVar5;
            iVar9 = iVar9 + iVar5;
            fStack_e4 = (float)((int)fStack_e4 + -1);
            acStack_68[iVar6] = '\x01';
            fStack_70 = fVar2 * *pfVar4;
            fStack_6c = fVar2 * pfVar4[1];
            fStack_c8 = fVar2 * pfVar4[-1] + fStack_c8;
            fStack_c4 = fStack_c4 + fStack_70;
            fStack_c0 = fStack_c0 + fStack_6c;
          }
          iVar6 = iVar6 + 1;
          pfVar4 = pfVar4 + 10;
        } while (iVar6 < 0x3c);
        if ((4.0 < fStack_e0) && (iVar9 != 0)) {
          fStack_d8 = (fStack_e0 - 6.0) + 3.0;
          if (7.0 < fStack_d8) {
            fStack_d8 = 7.0;
          }
          _rand();
          pbVar7 = pbStack_bc + (int)pcVar10 * 0x28;
          fStack_94 = *(float *)(pbVar7 + 4);
          uStack_90 = *(undefined4 *)(pbVar7 + 8);
          fStack_8c = *(float *)(pbVar7 + 0xc) + 5.0;
          uVar14 = FUN_00821b40(0x41200000,0x3f800000,0x42200000,0,0);
          uVar14 = FUN_00821b40(uVar14);
          uVar14 = FUN_00821b40(uVar14);
          thunk_FUN_00401efa(pbVar7,2,DAT_00c403f4,&fStack_94,fStack_d8 * 1.2,0,0,fStack_d8 * -1.2,0
                             ,uVar14);
          if (6.0 < fStack_e0) {
            fStack_ec = *(float *)(pbVar7 + 8);
            fStack_f0 = *(float *)(pbVar7 + 4);
            fStack_e8 = *(float *)(pbVar7 + 0xc) + 2.6;
            if (DAT_00b6f03c == 0) {
              pfVar4 = (float *)&DAT_00b6f02c;
            }
            else {
              pfVar4 = (float *)(DAT_00b6f03c + 0x30);
            }
            fStack_b0 = pfVar4[2] - fStack_e8;
            fStack_b4 = pfVar4[1] - fStack_ec;
            fStack_b8 = *pfVar4 - fStack_f0;
            FUN_0059c910();
            fStack_c = fStack_b0 * 3.5;
            fStack_f0 = fStack_b8 * 3.5 + fStack_f0;
            fStack_ec = fStack_b4 * 3.5 + fStack_ec;
            fStack_e8 = fStack_c + fStack_e8;
            fVar2 = fStack_d8 * 0.5;
            uVar14 = FUN_00821b40(0xff,&fStack_f0,fVar2,0x428c0000,1,2,0,0,0,0,0,0x3fc00000,0,
                                  0x41700000,0);
            uVar14 = FUN_00821b40(uVar14);
            uVar14 = FUN_00821b40(uVar14);
            FUN_006fc580(pbVar7,0,uVar14);
            fStack_e8 = fStack_e8 + _FUN_00858ca0;
            uVar14 = FUN_00821b40(0xff,&fStack_f0,fVar2,0x428c0000,1,0,0,0,0,0,0,0x3fc00000,0,
                                  0x41700000,0,0);
            uVar14 = FUN_00821b40(uVar14);
            uVar14 = FUN_00821b40(uVar14);
            FUN_006fc580(pbVar7 + 1,0,uVar14);
            fStack_e8 = fStack_e8 - _FUN_00858ca0;
            fStack_d4 = DAT_00b6f99c;
            fStack_d0 = DAT_00b6f9a0;
            fStack_cc = 0.0;
            FUN_0059c910();
            fStack_24 = fStack_cc + fStack_cc;
            fStack_f0 = fStack_d4 + fStack_d4 + fStack_f0;
            fStack_ec = fStack_d0 + fStack_d0 + fStack_ec;
            fStack_e8 = fStack_24 + fStack_e8;
            uVar14 = FUN_00821b40(0xff,&fStack_f0,fVar2,0x428c0000,1,0,0,0,0,0,0,0x3fc00000,0,
                                  0x41700000);
            uVar14 = FUN_00821b40(uVar14);
            uVar14 = FUN_00821b40(uVar14);
            FUN_006fc580(pbVar7 + 2,0,uVar14);
            fStack_18 = fStack_cc * 4.0;
            fStack_f0 = fStack_f0 - fStack_d4 * 4.0;
            fStack_ec = fStack_ec - fStack_d0 * 4.0;
            fStack_e8 = fStack_e8 - fStack_18;
            uVar14 = FUN_00821b40(0xff,&fStack_f0,fVar2,0x428c0000,1,0,0,0,0,0,0,0x3fc00000,0,
                                  0x41700000,0,0);
            uVar14 = FUN_00821b40(uVar14);
            uVar14 = FUN_00821b40(uVar14);
            FUN_006fc580(pbVar7 + 3,0,uVar14);
          }
        }
        in_ECX = pbStack_bc;
      } while (0 < (int)fStack_e4);
    }
  }
  return;
}

