/*
 * Decompiled function
 * Entry address: 0x566ee0
 * Signature: undefined FUN_00566ee0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0156c690 @ 0x40fb60 | (global)
 * CALLEE: FUN_0040f030 @ 0x40f030 | (global)
 * CALLEE: FUN_00563f40 @ 0x563f40 | (global)
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: FUN_004c6f70 @ 0x4c6f70 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_00417950 @ 0x417950 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_015637e0 @ 0x40fc80 | (global)
 * CALLEE: FUN_0040f700 @ 0x40f700 | (global)
 * TYPE: float | float
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: char | char
 * TYPE: short * | short
 * TYPE: bool | bool
 * TYPE: undefined2 | undefined2
 */

bool FUN_00566ee0(int *param_1,float *param_2,undefined4 param_3,float *param_4,int *param_5,
                 undefined4 param_6,char param_7,undefined4 param_8)

{
  float *pfVar1;
  int *piVar2;
  short *psVar3;
  bool bVar4;
  float fVar5;
  bool bVar6;
  bool bVar7;
  char cVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  float fStack_128;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  int *piStack_114;
  undefined1 auStack_110 [44];
  undefined2 *puStack_e4;
  undefined2 uStack_e0;
  undefined2 uStack_de;
  undefined2 uStack_dc;
  undefined1 uStack_da;
  undefined1 *puStack_d8;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  undefined1 auStack_84 [120];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083cd0b;
  pvStack_c = ExceptionList;
  param_1 = (int *)*param_1;
  fStack_120 = *param_4;
  bVar4 = false;
  bVar6 = false;
  bVar7 = false;
  ExceptionList = &pvStack_c;
  thunk_FUN_0156c690();
  uStack_4 = 0;
  FUN_0040f030();
  if (DAT_00b7cd70 != '\0') {
    if (param_1 == (int *)0x0) goto LAB_0056748d;
    if ((*(byte *)(*param_1 + 0x36) & 7) == 2) {
      puStack_e4 = &uStack_e0;
      puStack_d8 = auStack_84;
      bVar7 = true;
      uStack_e0 = 6;
      uStack_da = 0;
      uStack_de = 0;
      uStack_dc = 0;
    }
  }
  if (param_1 != (int *)0x0) {
    if ((DAT_00b7cd71 != '\0') && ((*(byte *)(*param_1 + 0x36) & 7) == 3)) {
      bVar4 = true;
    }
    piStack_114 = param_1;
    if ((DAT_00b7cd6f != '\0') && ((*(byte *)(*param_1 + 0x36) & 7) == 3)) {
      bVar6 = true;
    }
    do {
      piVar2 = (int *)*piStack_114;
      piStack_114 = (int *)piStack_114[1];
      if (((((short)piVar2[0xb] != DAT_00b7cd78) && (piVar2 != DAT_00b7cd68)) &&
          (((*(byte *)(piVar2 + 7) & 1) != 0 || ((bVar4 || (bVar6)))))) &&
         ((param_7 == '\0' || (cVar8 = FUN_00563f40(piVar2), cVar8 == '\0')))) {
        *(short *)(piVar2 + 0xb) = DAT_00b7cd78;
        fStack_11c = fStack_120;
        if ((*(byte *)((int)piVar2 + 0x36) & 7) == 3) {
          if (((((*(byte *)(piVar2 + 7) & 1) != 0) || (piVar2[0x3f] != 0)) ||
              ((bVar4 && (cVar8 = FUN_005e0170(), cVar8 == '\0')))) ||
             ((bVar6 && ((piVar2[0x11e] & 0x100000U) != 0)))) {
            pfVar9 = (float *)FUN_004c6f70(piVar2[6]);
LAB_005670bc:
            if ((pfVar9 != (float *)0x0) && (psVar3 = (short *)pfVar9[0xb], psVar3 != (short *)0x0))
            {
              fStack_128 = 0.0;
              if (0.0 < DAT_00b7cd64) {
                if (piVar2[5] == 0) {
                  pfVar10 = (float *)(piVar2 + 1);
                }
                else {
                  pfVar10 = (float *)(piVar2[5] + 0x30);
                }
                iVar11 = 0;
                fStack_128 = SQRT((pfVar10[2] - param_2[2]) * (pfVar10[2] - param_2[2]) +
                                  (pfVar10[1] - param_2[1]) * (pfVar10[1] - param_2[1]) +
                                  (*pfVar10 - *param_2) * (*pfVar10 - *param_2)) * DAT_00b7cd64;
                *pfVar9 = *pfVar9 - fStack_128;
                pfVar9[1] = pfVar9[1] - fStack_128;
                pfVar9[2] = pfVar9[2] - fStack_128;
                pfVar9[3] = fStack_128 + pfVar9[3];
                pfVar9[4] = fStack_128 + pfVar9[4];
                pfVar9[5] = fStack_128 + pfVar9[5];
                pfVar9[9] = fStack_128 + pfVar9[9];
                if (0 < *psVar3) {
                  iVar12 = 0;
                  do {
                    pfVar10 = (float *)(*(int *)(psVar3 + 4) + 0xc + iVar12);
                    pfVar1 = (float *)(*(int *)(psVar3 + 4) + 0xc + iVar12);
                    iVar11 = iVar11 + 1;
                    iVar12 = iVar12 + 0x14;
                    *pfVar1 = fStack_128 + *pfVar10;
                  } while (iVar11 < *psVar3);
                }
              }
              if (piVar2[5] == 0) {
                FUN_0054f560();
                FUN_0054f1b0(piVar2[5]);
              }
              cVar8 = FUN_00417950(param_2,piVar2[5],pfVar9,param_3,&fStack_120,param_6,param_8);
              if (cVar8 != '\0') {
                *param_5 = (int)piVar2;
                DAT_00b7cd60 = DAT_00b7cd60 + DAT_009655d0;
              }
              if (0.0 < fStack_128) {
                iVar11 = 0;
                *pfVar9 = fStack_128 + *pfVar9;
                pfVar9[1] = fStack_128 + pfVar9[1];
                pfVar9[2] = fStack_128 + pfVar9[2];
                pfVar9[3] = pfVar9[3] - fStack_128;
                pfVar9[4] = pfVar9[4] - fStack_128;
                pfVar9[5] = pfVar9[5] - fStack_128;
                pfVar9[9] = pfVar9[9] - fStack_128;
                if (0 < *psVar3) {
                  iVar12 = 0;
                  do {
                    pfVar9 = (float *)(*(int *)(psVar3 + 4) + 0xc + iVar12);
                    pfVar10 = (float *)(*(int *)(psVar3 + 4) + 0xc + iVar12);
                    iVar11 = iVar11 + 1;
                    iVar12 = iVar12 + 0x14;
                    *pfVar10 = *pfVar9 - fStack_128;
                  } while (iVar11 < *psVar3);
                }
              }
            }
          }
        }
        else if ((*(byte *)(piVar2 + 7) & 1) != 0) {
          pfVar9 = (float *)FUN_00535300();
          goto LAB_005670bc;
        }
        if ((bVar7) && (cVar8 = (**(code **)(*piVar2 + 0xac))(auStack_110), cVar8 != '\0')) {
          if (piVar2[5] == 0) {
            FUN_0054f560();
            FUN_0054f1b0(piVar2[5]);
          }
          cVar8 = FUN_00417950(param_2,piVar2[5],auStack_110,&fStack_b0,&fStack_11c,0,param_8);
          if (cVar8 != '\0') {
            DAT_00b7cd60 = DAT_00b7cd60 + DAT_009655d0;
            if (fStack_120 <= fStack_11c) {
              if (piVar2[5] == 0) {
                FUN_0054f560();
                FUN_0054f1b0(piVar2[5]);
              }
              pfVar9 = (float *)piVar2[5];
              fStack_118 = (param_2[4] - *param_2) * *pfVar9 +
                           (param_2[6] - param_2[2]) * pfVar9[2] +
                           (param_2[5] - param_2[1]) * pfVar9[1];
              if (pfVar9 == (float *)0x0) {
                FUN_0054f560();
                FUN_0054f1b0(piVar2[5]);
              }
              pfVar10 = (float *)piVar2[5];
              pfVar9 = pfVar10 + 0xc;
              if (pfVar10 == (float *)0x0) {
                pfVar9 = (float *)(piVar2 + 1);
              }
              fVar5 = (fStack_b0 - *pfVar9) * *pfVar10 +
                      (fStack_a8 - pfVar9[2]) * pfVar10[2] + (fStack_ac - pfVar9[1]) * pfVar10[1];
              if ((((fStack_118 < 0.0) && (0.0 < fVar5)) || ((0.0 < fStack_118 && (fVar5 < 0.0))))
                 && (0.5 < ABS(fStack_118) /
                           SQRT((param_2[6] - param_2[2]) * (param_2[6] - param_2[2]) +
                                (param_2[5] - param_2[1]) * (param_2[5] - param_2[1]) +
                                (param_2[4] - *param_2) * (param_2[4] - *param_2)))) {
                fStack_120 = fStack_11c;
                thunk_FUN_015637e0(&fStack_b0);
                *param_5 = (int)piVar2;
              }
            }
            else {
              fStack_120 = fStack_11c;
              thunk_FUN_015637e0(&fStack_b0);
              *param_5 = (int)piVar2;
            }
          }
        }
      }
    } while (piStack_114 != (int *)0x0);
  }
LAB_0056748d:
  puStack_e4 = (undefined2 *)0x0;
  bVar4 = *param_4 <= fStack_120;
  uStack_4 = 0xffffffff;
  if (bVar4) {
    FUN_0040f700();
  }
  else {
    *param_4 = fStack_120;
    FUN_0040f700();
  }
  ExceptionList = pvStack_c;
  return !bVar4;
}

