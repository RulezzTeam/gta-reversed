/*
 * Decompiled function
 * Entry address: 0x6240b0
 * Signature: undefined FUN_006240b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0071cf50 @ 0x71cf50 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00564a20 @ 0x564a20 | (global)
 * CALLEE: FUN_0061d5f0 @ 0x61d5f0 | (global)
 * CALLEE: FUN_0059bcf0 @ 0x59bcf0 | (global)
 * CALLEE: FUN_0059af80 @ 0x59af80 | (global)
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: FUN_00534250 @ 0x534250 | (global)
 * CALLEE: FUN_004c7170 @ 0x4c7170 | (global)
 * CALLEE: FUN_0061cba0 @ 0x61cba0 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: thunk_FUN_00401c9d @ 0x4185c0 | (global)
 * CALLEE: FUN_0061d0b0 @ 0x61d0b0 | (global)
 * CALLEE: FUN_0061d400 @ 0x61d400 | (global)
 * CALLEE: FUN_005e05b0 @ 0x5e05b0 | (global)
 * CALLEE: FUN_004aba50 @ 0x4aba50 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_005dea00 @ 0x5dea00 | (global)
 * CALLEE: FUN_004d68b0 @ 0x4d68b0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: byte * | byte
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: short * | short
 */

uint FUN_006240b0(int param_1,float *param_2)

{
  byte *pbVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  undefined4 uVar10;
  uint uVar11;
  int in_ECX;
  int iVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
  float fStack_174;
  int iStack_16c;
  int iStack_168;
  int iStack_164;
  int *piStack_160;
  undefined4 uStack_15c;
  int *piStack_158;
  int iStack_154;
  int iStack_150;
  int iStack_14c;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  short *psStack_130;
  float fStack_12c;
  undefined1 auStack_120 [12];
  undefined1 auStack_114 [12];
  undefined1 auStack_108 [44];
  undefined1 auStack_dc [16];
  int aiStack_cc [30];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 auStack_4c [64];
  void *pvStack_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083fd11;
  pvStack_c = ExceptionList;
  bVar5 = true;
  ExceptionList = &pvStack_c;
  FUN_00743c60(*(undefined4 *)(*(char *)(param_1 + 0x718) * 0x1c + 0x5a0 + param_1),1);
  iVar12 = *(char *)(in_ECX + 0x24) + -4;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4 = 0;
  iVar7 = FUN_0056e210(0xffffffff);
  if ((param_1 == iVar7) && (*(int *)(*(char *)(param_1 + 0x718) * 0x1c + 0x5a0 + param_1) != 0)) {
    FUN_0071cf50(*param_2,param_2[1],param_2[2],
                 (&DAT_00c17100)[iVar12 * 0x22 + (int)*(char *)(in_ECX + 0x25)]);
  }
  iStack_14c = *(int *)(param_1 + 0x47c);
  uStack_15c = 0;
  iStack_154 = 0;
  cVar6 = FUN_005df8f0();
  if (cVar6 != '\0') {
    FUN_00564a20(param_2,0x40a00000,1,&uStack_15c,0x10,auStack_4c,0,0,0,1,0);
  }
  FUN_0061d5f0((&DAT_00c17100)[iVar12 * 0x22 + (int)*(char *)(in_ECX + 0x25)]);
  FUN_0059bcf0(*(undefined4 *)(param_1 + 0x14));
  uStack_4 = CONCAT31(uStack_4._1_3_,1);
  FUN_0059af80(*param_2,param_2[1],param_2[2]);
  iStack_150 = 0;
  if ((short)uStack_15c != -0x20 && -1 < (short)uStack_15c + 0x20) {
    piStack_158 = aiStack_cc;
    piStack_160 = (int *)(iStack_14c + 0xa0);
    do {
      iStack_164 = 0;
      iStack_168 = 0;
      iStack_16c = 0;
      if (iStack_150 < 0x10) {
        iVar7 = *(int *)(iStack_14c + 0x130 + iStack_150 * 4);
        iStack_164 = iVar7;
      }
      else if (iStack_150 < 0x20) {
        iVar7 = *piStack_160;
        iStack_168 = iVar7;
      }
      else {
        iVar7 = *piStack_158;
        iStack_16c = iVar7;
      }
      if (iVar7 != 0) {
        iVar8 = (int)*(char *)(in_ECX + 0x25);
        fStack_174 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(iVar7 + 0x22)] + 0x14) + 0x24) +
                     (float)(&DAT_00c17100)[iVar12 * 0x22 + iVar8];
        if (iStack_164 == 0) {
LAB_006242f2:
          if (((iStack_168 == 0) || (*(int *)(iStack_168 + 0x590) != 0)) &&
             ((iStack_16c == 0 || ((*(byte *)(iStack_16c + 0x1c) & 1) == 0)))) goto LAB_006245b4;
        }
        else {
          if (3 < *(byte *)((int)&DAT_00c170d0 + iVar8 + 0x50 + iVar12 * 0x88)) {
            fStack_174 = (float)(&DAT_00c17100)[iVar12 * 0x22 + iVar8] * 0.5 + fStack_174;
          }
          if ((((*(byte *)(iStack_164 + 0x1c) & 1) == 0) && (cVar6 = FUN_005e0170(), cVar6 != '\0'))
             && (((*(uint *)(iStack_164 + 0x46c) & 0x100) == 0 ||
                 ((*(int *)(iStack_164 + 0x58c) == 0 ||
                  (*(int *)(*(int *)(iStack_164 + 0x58c) + 0x590) != 9)))))) goto LAB_006242f2;
        }
        if (iStack_164 == 0) {
          pfVar9 = (float *)FUN_00534250(auStack_114);
          fVar2 = (pfVar9[2] - param_2[2]) * (pfVar9[2] - param_2[2]) +
                  (pfVar9[1] - param_2[1]) * (pfVar9[1] - param_2[1]) +
                  (*pfVar9 - *param_2) * (*pfVar9 - *param_2);
        }
        else {
          pfVar9 = (float *)FUN_00534250(auStack_120);
          fVar2 = (pfVar9[1] - param_2[1]) * (pfVar9[1] - param_2[1]) +
                  (*pfVar9 - *param_2) * (*pfVar9 - *param_2);
        }
        if (fVar2 < fStack_174 * fStack_174) {
          if (iStack_164 == 0) {
            if (*(int *)(iVar7 + 0x14) == 0) {
              FUN_0054f560();
              FUN_0054f1b0(*(undefined4 *)(iVar7 + 0x14));
            }
            uVar14 = *(undefined4 *)(iVar7 + 0x14);
            uVar10 = FUN_00535300(&DAT_00b9acd0,0,0,0);
            iVar7 = thunk_FUN_00401c9d(auStack_dc,&DAT_00c17824,uVar14,uVar10);
            if (0 < iVar7) {
              if (iStack_168 == 0) {
                if (iStack_16c != 0) {
                  FUN_0061d400(param_1,iStack_16c,&DAT_00b9acd0,&DAT_00b9ace0,DAT_00b9acf4,
                               DAT_00b9acf3);
                }
              }
              else {
                FUN_0061d0b0(param_1,iStack_168,&DAT_00b9acd0,&DAT_00b9ace0,DAT_00b9acf4,
                             DAT_00b9acf3);
              }
            }
          }
          else {
            iStack_16c = 0;
            iVar7 = FUN_004c7170(*(undefined4 *)(iStack_164 + 0x18));
            psStack_130 = *(short **)(iVar7 + 0x2c);
            do {
              iVar7 = 0;
              if (0 < *psStack_130) {
                pfVar9 = *(float **)(psStack_130 + 4);
                do {
                  fStack_140 = pfVar9[2] - param_2[2];
                  fStack_144 = pfVar9[1] - param_2[1];
                  fStack_148 = *pfVar9 - *param_2;
                  fStack_13c = fStack_148;
                  fStack_138 = fStack_144;
                  fStack_134 = fStack_140;
                  if (fStack_140 * fStack_140 + fStack_144 * fStack_144 + fStack_148 * fStack_148 <
                      (pfVar9[3] +
                      (float)(&DAT_00c17100)[iVar12 * 0x22 + (int)*(char *)(in_ECX + 0x25)]) *
                      (pfVar9[3] +
                      (float)(&DAT_00c17100)[iVar12 * 0x22 + (int)*(char *)(in_ECX + 0x25)])) {
                    iVar7 = FUN_0061cba0(param_1,iStack_164,param_2,&fStack_148,3);
                    if (iVar7 != 0) {
                      iStack_154 = iVar7;
                    }
                    bVar5 = false;
                    goto LAB_006245b4;
                  }
                  iVar7 = iVar7 + 1;
                  pfVar9 = pfVar9 + 5;
                } while (iVar7 < *psStack_130);
              }
              if (*(byte *)((int)&DAT_00c170d0 + *(char *)(in_ECX + 0x25) + 0x50 + iVar12 * 0x88) <
                  4) break;
              iVar7 = *(int *)(param_1 + 0x14);
              fVar2 = *(float *)(iVar7 + 0x18);
              fVar3 = *(float *)(iVar7 + 0x14);
              fStack_12c = *(float *)(iVar7 + 0x10) * 1.5;
              iStack_16c = iStack_16c + 1;
              fVar4 = (float)(&DAT_00c17100)[iVar12 * 0x22 + (int)*(char *)(in_ECX + 0x25)];
              *param_2 = fStack_12c * fVar4 + *param_2;
              param_2[1] = fVar3 * 1.5 * fVar4 + param_2[1];
              param_2[2] = fVar2 * 1.5 * fVar4 + param_2[2];
            } while (iStack_16c < 2);
          }
        }
      }
LAB_006245b4:
      iStack_150 = iStack_150 + 1;
      piStack_160 = piStack_160 + 1;
      piStack_158 = piStack_158 + 1;
    } while (iStack_150 < (short)uStack_15c + 0x20);
    if (!bVar5) goto LAB_00624664;
  }
  cVar6 = FUN_005df8f0();
  if (cVar6 != '\0') {
    fStack_148 = 0.0;
    fStack_144 = 0.0;
    fStack_140 = 0.0;
    FUN_005e05b0(param_1,0x42200000,0xffffffff,&fStack_148);
    puVar13 = auStack_108;
    uVar14 = 0;
    uStack_4._0_1_ = 2;
    FUN_004aba50(puVar13,0);
    FUN_004ab420(puVar13,uVar14);
    uStack_4 = CONCAT31(uStack_4._1_3_,1);
    FUN_005dea00();
  }
LAB_00624664:
  if ((((*(char *)(in_ECX + 0x24) == '\a') && (*(char *)(in_ECX + 0x25) == '\x01')) &&
      (*(int *)(in_ECX + 0x1c) != 0)) &&
     ((iStack_154 == 0 ||
      (iVar7 = FUN_004d68b0(*(undefined4 *)(iStack_154 + 0x18),0xdc), iVar7 == 0)))) {
    *(undefined4 *)(*(int *)(in_ECX + 0x1c) + 0x1c) = 0xc0800000;
    pbVar1 = (byte *)(*(int *)(in_ECX + 0x1c) + 0x2e);
    *pbVar1 = *pbVar1 & 0xfe;
    pbVar1 = (byte *)(*(int *)(in_ECX + 0x1c) + 0x2e);
    *pbVar1 = *pbVar1 | 4;
  }
  *(float *)(param_1 + 0x720) = *param_2;
  *(float *)(param_1 + 0x724) = param_2[1];
  *(float *)(param_1 + 0x728) = param_2[2];
  uStack_4 = uStack_4 & 0xffffff00;
  FUN_0059acd0();
  uStack_4 = 0xffffffff;
  uVar11 = FUN_0059acd0();
  ExceptionList = pvStack_c;
  return uVar11 & 0xffffff00;
}

