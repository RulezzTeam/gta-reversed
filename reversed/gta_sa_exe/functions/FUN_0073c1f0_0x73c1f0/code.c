/*
 * Decompiled function
 * Entry address: 0x73c1f0
 * Signature: undefined FUN_0073c1f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a9be0 @ 0x4a9be0 | (global)
 * CALLEE: FUN_004aa3d0 @ 0x4aa3d0 | (global)
 * CALLEE: FUN_00456a70 @ 0x456a70 | (global)
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 * CALLEE: FUN_005e4280 @ 0x5e4280 | (global)
 * CALLEE: FUN_0070ce30 @ 0x70ce30 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0056ba00 @ 0x56ba00 | (global)
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: int | int
 */

undefined4 FUN_0073c1f0(undefined4 param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  int iStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [44];
  
  if ((param_2 != 0) && (iVar6 = FUN_004a9be0("camflash",param_2,0,0), iVar6 != 0)) {
    FUN_004aa3d0();
  }
  if ((&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c] == 0x2e) {
    FUN_00456a70();
    DAT_00c8a7c0._0_1_ = 1;
    DAT_00c8a7c0._1_1_ = 1;
    FUN_0055c180(0xa6,0x3f800000);
    piVar4 = DAT_00b74490;
    iVar6 = DAT_00b74490[2];
    if (iVar6 != 0) {
      iVar9 = iVar6 * 0x7c4;
      do {
        iVar10 = iVar6 + -1;
        iVar6 = iVar6 + -1;
        iVar9 = iVar9 + -0x7c4;
        if ((-1 < *(char *)(iVar10 + piVar4[1])) && (iVar10 = *piVar4 + iVar9, iVar10 != 0)) {
          if (DAT_00b6f03c == 0) {
            pfVar8 = (float *)&DAT_00b6f02c;
          }
          else {
            pfVar8 = (float *)(DAT_00b6f03c + 0x30);
          }
          if (*(int *)(iVar10 + 0x14) == 0) {
            pfVar7 = (float *)(iVar10 + 4);
          }
          else {
            pfVar7 = (float *)(*(int *)(iVar10 + 0x14) + 0x30);
          }
          if (SQRT((*pfVar7 - *pfVar8) * (*pfVar7 - *pfVar8) +
                   (pfVar7[1] - pfVar8[1]) * (pfVar7[1] - pfVar8[1]) +
                   (pfVar7[2] - pfVar8[2]) * (pfVar7[2] - pfVar8[2])) < 125.0) {
            FUN_005e4280(&fStack_80,5,0);
            cVar5 = FUN_0070ce30(&fStack_80,&fStack_70,auStack_34,auStack_30,0,1);
            if ((((cVar5 != '\0') && ((float)DAT_00c17044 * 0.1 < fStack_70)) &&
                (fStack_70 < (float)DAT_00c17044 * 0.9)) &&
               (((float)DAT_00c17048 * 0.1 < fStack_6c && (fStack_6c < (float)DAT_00c17048 * 0.9))))
            {
              if (DAT_00b6f03c == 0) {
                pfVar8 = (float *)&DAT_00b6f02c;
              }
              else {
                pfVar8 = (float *)(DAT_00b6f03c + 0x30);
              }
              fVar1 = pfVar8[2] - fStack_78;
              fVar2 = pfVar8[1] - fStack_7c;
              fVar3 = *pfVar8 - fStack_80;
              FUN_0059c910();
              fStack_80 = fStack_80 + fVar3 * 1.5;
              fStack_7c = fStack_7c + fVar2 * 1.5;
              fStack_78 = fStack_78 + fVar1 * 1.5;
              fStack_64 = DAT_00b6f9ac + DAT_00b6f9ac;
              fStack_60 = DAT_00b6f9b0 + DAT_00b6f9b0;
              if (DAT_00b6f03c == 0) {
                pfVar8 = (float *)&DAT_00b6f02c;
              }
              else {
                pfVar8 = (float *)(DAT_00b6f03c + 0x30);
              }
              fStack_44 = DAT_00b6f9b4 + DAT_00b6f9b4 + pfVar8[2];
              fStack_48 = fStack_60 + pfVar8[1];
              fStack_4c = fStack_64 + *pfVar8;
              fStack_58 = fStack_80;
              fStack_54 = fStack_7c;
              fStack_50 = fStack_78;
              cVar5 = FUN_0056ba00(&fStack_4c,&fStack_58,auStack_2c,&iStack_74,1,1,1,1,1,1,0,0);
              if ((cVar5 == '\0') || (iStack_74 == iVar10)) {
                *(uint *)(iVar10 + 0x470) = *(uint *)(iVar10 + 0x470) | 0x40000;
              }
            }
          }
        }
      } while (iVar6 != 0);
    }
    piVar4 = DAT_00b7449c;
    iVar6 = DAT_00b7449c[2];
    if (iVar6 != 0) {
      iVar9 = iVar6 * 0x19c;
      do {
        iVar10 = iVar6 + -1;
        iVar6 = iVar6 + -1;
        iVar9 = iVar9 + -0x19c;
        if ((-1 < *(char *)(iVar10 + piVar4[1])) && (iVar10 = *piVar4 + iVar9, iVar10 != 0)) {
          if (*(int *)(iVar10 + 0x14) == 0) {
            pfVar8 = (float *)(iVar10 + 4);
          }
          else {
            pfVar8 = (float *)(*(int *)(iVar10 + 0x14) + 0x30);
          }
          fStack_40 = *pfVar8;
          fStack_3c = pfVar8[1];
          fStack_38 = pfVar8[2];
          if (DAT_00b6f03c == 0) {
            pfVar7 = (float *)&DAT_00b6f02c;
          }
          else {
            pfVar7 = (float *)(DAT_00b6f03c + 0x30);
          }
          if ((((SQRT((*pfVar8 - *pfVar7) * (*pfVar8 - *pfVar7) +
                      (pfVar8[1] - pfVar7[1]) * (pfVar8[1] - pfVar7[1]) +
                      (pfVar8[2] - pfVar7[2]) * (pfVar8[2] - pfVar7[2])) < 125.0) &&
               (cVar5 = FUN_0070ce30(&fStack_40,&fStack_70,auStack_34,auStack_30,0,1), cVar5 != '\0'
               )) && ((float)DAT_00c17044 * 0.1 < fStack_70)) &&
             (((fStack_70 < (float)DAT_00c17044 * 0.9 && ((float)DAT_00c17048 * 0.1 < fStack_6c)) &&
              (fStack_6c < (float)DAT_00c17048 * 0.9)))) {
            fStack_4c = DAT_00b6f9ac + DAT_00b6f9ac;
            fStack_50 = fStack_38;
            fStack_48 = DAT_00b6f9b0 + DAT_00b6f9b0;
            fStack_58 = fStack_40;
            fStack_54 = fStack_3c;
            if (DAT_00b6f03c == 0) {
              pfVar8 = (float *)&DAT_00b6f02c;
            }
            else {
              pfVar8 = (float *)(DAT_00b6f03c + 0x30);
            }
            fStack_5c = DAT_00b6f9b4 + DAT_00b6f9b4 + pfVar8[2];
            fStack_60 = fStack_48 + pfVar8[1];
            fStack_64 = fStack_4c + *pfVar8;
            cVar5 = FUN_0056ba00(&fStack_64,&fStack_58,auStack_2c,&iStack_74,1,1,1,1,1,1,0,0);
            if ((cVar5 == '\0') || (iStack_74 == iVar10)) {
              *(uint *)(iVar10 + 0x140) = *(uint *)(iVar10 + 0x140) | 0x1000;
            }
          }
        }
      } while (iVar6 != 0);
    }
    return 1;
  }
  return 0;
}

