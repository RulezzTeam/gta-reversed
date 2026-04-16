/*
 * Decompiled function
 * Entry address: 0x71cf50
 * Signature: undefined FUN_0071cf50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00418580 @ 0x418580 | (global)
 * CALLEE: thunk_FUN_00401487 @ 0x4165b0 | (global)
 * CALLEE: FUN_00403d60 @ 0x403d60 | (global)
 * CALLEE: FUN_00411590 @ 0x411590 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_00506ee0 @ 0x506ee0 | (global)
 * CALLEE: thunk_FUN_00403985 @ 0x71b620 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: float[6] | float[6
 * TYPE: ushort | ushort
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: undefined1 | undefined1
 */

void FUN_0071cf50(float param_1,float param_2,float param_3,undefined4 param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  char cVar6;
  ushort uVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float afStack_a0 [6];
  float afStack_88 [2];
  float fStack_80;
  undefined1 auStack_7c [8];
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  float fStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined1 uStack_27;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar10 = DAT_00b7449c[2];
  piStack_54 = DAT_00b7449c;
  if ((DAT_00c72fa8 + 1000 <= DAT_00b7cb84) || (DAT_00b7cb84 < DAT_00c72fa8)) {
    uStack_2c = param_4;
    uStack_27 = 0;
    uStack_28 = 0;
    if (iVar10 != 0) {
      iStack_64 = iVar10 * 0x19c;
      do {
        iVar10 = iVar10 + -1;
        iStack_64 = iStack_64 + -0x19c;
        if ((((((*(byte *)(iVar10 + piStack_54[1]) & 0x80) == 0) &&
              (iVar13 = *piStack_54 + iStack_64, iVar13 != 0)) &&
             ((*(byte *)(iVar13 + 0x36) & 7) == 4)) &&
            (iVar8 = (**(code **)(*(int *)(&DAT_00a9b0c8)[*(short *)(iVar13 + 0x22)] + 4))(),
            iVar8 != 0)) &&
           (((uVar7 = *(ushort *)(iVar8 + 0x12) & 0x7800, uVar7 == 0x2000 || (uVar7 == 0x2800)) &&
            ((*(byte *)(iVar13 + 0x1c) & 1) != 0)))) {
          iVar8 = *(int *)(*(int *)((&DAT_00a9b0c8)[*(short *)(iVar13 + 0x22)] + 0x14) + 0x2c);
          if ((iVar8 != 0) && (1 < *(short *)(iVar8 + 4))) {
            pfVar1 = *(float **)(iVar13 + 0x14);
            bVar5 = false;
            pfVar9 = pfVar1 + 0xc;
            if (pfVar1 == (float *)0x0) {
              pfVar9 = (float *)(iVar13 + 4);
            }
            fVar2 = param_1 - *pfVar9;
            fVar4 = param_2 - pfVar9[1];
            fVar3 = param_3 - pfVar9[2];
            fStack_38 = fVar2 * *pfVar1 + fVar4 * pfVar1[1] + fVar3 * pfVar1[2];
            iVar12 = *(int *)(iVar13 + 0x14);
            fStack_34 = fVar2 * *(float *)(iVar12 + 0x10) +
                        fVar4 * *(float *)(iVar12 + 0x14) + fVar3 * *(float *)(iVar12 + 0x18);
            iVar12 = *(int *)(iVar13 + 0x14);
            fStack_30 = fVar2 * *(float *)(iVar12 + 0x20) +
                        fVar4 * *(float *)(iVar12 + 0x24) + fVar3 * *(float *)(iVar12 + 0x28);
            FUN_00418580(*(int *)((&DAT_00a9b0c8)[*(short *)(iVar13 + 0x22)] + 0x14));
            iVar12 = 0;
            if (0 < *(short *)(iVar8 + 4)) {
              iVar11 = 0;
              do {
                cVar6 = thunk_FUN_00401487(&fStack_38,*(undefined4 *)(iVar8 + 0x14),
                                           *(int *)(iVar8 + 0x18) + iVar12 * 8,
                                           *(int *)(iVar8 + 0x1c) + iVar11);
                if (cVar6 != '\0') {
                  bVar5 = true;
                }
                iVar12 = iVar12 + 1;
                iVar11 = iVar11 + 10;
              } while (iVar12 < *(short *)(iVar8 + 4));
              if (bVar5) {
                DAT_00c72fa8 = DAT_00b7cb84;
                if ((*(byte *)(iVar13 + 0x140) & 0x10) == 0) {
                  if (*(int *)(iVar13 + 0x14) == 0) {
                    iVar8 = iVar13 + 4;
                  }
                  else {
                    iVar8 = *(int *)(iVar13 + 0x14) + 0x30;
                  }
                  FUN_00506ee0(0x7b,iVar8);
                  *(uint *)(iVar13 + 0x140) = *(uint *)(iVar13 + 0x140) | 0x10;
                }
                else {
                  FUN_00403d60(afStack_a0,0xc,4,FUN_00404350);
                  iVar8 = *(int *)(iVar8 + 0x14);
                  FUN_00411590(afStack_a0,iVar8);
                  FUN_00411590(afStack_a0 + 3,iVar8 + 6);
                  FUN_00411590(afStack_88,iVar8 + 0xc);
                  FUN_00411590(auStack_7c,iVar8 + 0x12);
                  if (fStack_74 <= fStack_80) {
                    fStack_b0 = fStack_74;
                  }
                  else {
                    fStack_b0 = fStack_80;
                  }
                  fVar2 = afStack_a0[5];
                  if (afStack_a0[2] < afStack_a0[5]) {
                    fVar2 = afStack_a0[2];
                  }
                  if (fStack_b0 <= fVar2) {
                    fVar2 = fStack_b0;
                  }
                  if (fStack_80 <= fStack_74) {
                    fStack_ac = fStack_74;
                  }
                  else {
                    fStack_ac = fStack_80;
                  }
                  fStack_a4 = afStack_a0[5];
                  if (afStack_a0[5] < afStack_a0[2]) {
                    fStack_a4 = afStack_a0[2];
                  }
                  if (fStack_a4 <= fStack_ac) {
                    fStack_a4 = fStack_ac;
                  }
                  iVar8 = 1;
                  iVar12 = 2;
                  pfVar9 = afStack_88;
                  fStack_a8 = SQRT((afStack_a0[3] - afStack_a0[0]) * (afStack_a0[3] - afStack_a0[0])
                                   + (afStack_a0[4] - afStack_a0[1]) *
                                     (afStack_a0[4] - afStack_a0[1]));
                  do {
                    fVar3 = SQRT((*pfVar9 - afStack_a0[0]) * (*pfVar9 - afStack_a0[0]) +
                                 (pfVar9[1] - afStack_a0[1]) * (pfVar9[1] - afStack_a0[1]));
                    if (fStack_a8 < fVar3) {
                      iVar8 = iVar12;
                      fStack_a8 = fVar3;
                    }
                    iVar12 = iVar12 + 1;
                    pfVar9 = pfVar9 + 3;
                  } while (iVar12 < 4);
                  fStack_24 = afStack_a0[0];
                  fStack_20 = afStack_a0[1];
                  fStack_1c = fVar2;
                  FUN_0059c890(&fStack_70,*(undefined4 *)(iVar13 + 0x14),&fStack_24);
                  fStack_10 = fVar2;
                  fStack_18 = afStack_a0[iVar8 * 3];
                  fStack_14 = afStack_a0[iVar8 * 3 + 1];
                  FUN_0059c890(&fStack_c,*(undefined4 *)(iVar13 + 0x14),&fStack_18);
                  if (*(int *)(iVar13 + 0x14) == 0) {
                    iVar8 = iVar13 + 4;
                  }
                  else {
                    iVar8 = *(int *)(iVar13 + 0x14) + 0x30;
                  }
                  FUN_00506ee0(0x7e,iVar8);
                  fStack_44 = fStack_c - fStack_70;
                  fStack_40 = fStack_8 - fStack_6c;
                  uStack_50 = 0;
                  uStack_4c = 0;
                  fStack_3c = fStack_4 - fStack_68;
                  uStack_48 = 0;
                  fStack_58 = fStack_a4 - fVar2;
                  uStack_60 = 0;
                  uStack_5c = 0;
                  thunk_FUN_00403985(1,fStack_70,fStack_6c,fStack_68,0,0,fStack_58,fStack_44,
                                     fStack_40,fStack_3c,0,0,0,param_1,param_2,param_3,0x3dcccccd,
                                     *(uint *)(iVar13 + 0x140) >> 4 & 0xffffff01,0,1,0);
                  *(uint *)(iVar13 + 0x140) = *(uint *)(iVar13 + 0x140) | 0x20;
                  *(uint *)(iVar13 + 0x1c) = *(uint *)(iVar13 + 0x1c) & 0xffffff7e;
                }
              }
            }
          }
        }
      } while (iVar10 != 0);
    }
  }
  return;
}

