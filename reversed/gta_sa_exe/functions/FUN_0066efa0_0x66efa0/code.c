/*
 * Decompiled function
 * Entry address: 0x66efa0
 * Signature: undefined FUN_0066efa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005696c0 @ 0x5696c0 | (global)
 * CALLEE: FUN_0066ef20 @ 0x66ef20 | (global)
 * CALLEE: thunk_FUN_0156b7d0 @ 0x452760 | (global)
 * CALLEE: FUN_00667310 @ 0x667310 | (global)
 * CALLEE: FUN_0040fe00 @ 0x40fe00 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_00598240 @ 0x598240 | (global)
 * CALLEE: FUN_00598620 @ 0x598620 | (global)
 * CALLEE: FUN_005983d0 @ 0x5983d0 | (global)
 * CALLEE: thunk_FUN_01569710 @ 0x44d230 | (global)
 * CALLEE: FUN_00667900 @ 0x667900 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: float10 | float10
 */

void FUN_0066efa0(int param_1)

{
  int *piVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  char cVar6;
  int iVar7;
  float *pfVar8;
  int in_ECX;
  int iVar9;
  float10 fVar10;
  float10 fVar11;
  char cStack_1d;
  undefined4 uStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  **(undefined4 **)(in_ECX + 0x2c) = 0;
  pfVar8 = (float *)(in_ECX + 0xc);
  cStack_1d = '\0';
  fVar10 = (float10)FUN_005696c0(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10),
                                 *(float *)(in_ECX + 0x14) + 1.0,&cStack_1d,0);
  if (cStack_1d != '\0') {
    *(float *)(in_ECX + 0x14) = (float)(fVar10 + (float10)1.0);
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar7 = param_1 + 4;
  }
  else {
    iVar7 = *(int *)(param_1 + 0x14) + 0x30;
  }
  cVar6 = FUN_0066ef20(param_1,iVar7,pfVar8,*(undefined4 *)(*(int *)(param_1 + 0x47c) + 0xcc));
  if (cVar6 == '\0') {
    if (*(int *)(param_1 + 0x14) == 0) {
      iVar7 = param_1 + 4;
    }
    else {
      iVar7 = *(int *)(param_1 + 0x14) + 0x30;
    }
    thunk_FUN_0156b7d0(1,iVar7,pfVar8,(undefined4 *)(in_ECX + 0x28),*(undefined4 *)(in_ECX + 0x2c));
    *(undefined4 *)(in_ECX + 0x28) = DAT_008a5f44;
  }
  iVar9 = *(int *)(param_1 + 0x14);
  iVar7 = iVar9 + 0x30;
  if (iVar9 == 0) {
    iVar7 = param_1 + 4;
  }
  if (((*(float *)(in_ECX + 0x24) <= ABS(*(float *)(iVar7 + 8) - *(float *)(in_ECX + 0x14))) ||
      (piVar1 = *(int **)(in_ECX + 0x2c), *piVar1 < 1)) || ((*(byte *)(in_ECX + 0x4c) & 1) != 0)) {
    piVar1 = *(int **)(in_ECX + 0x2c);
    if (((0 < *piVar1) && ((*(byte *)(in_ECX + 0x4c) & 1) == 0)) &&
       (((short)piVar1[1] != -1 && (*(int *)(&DAT_0096f854 + (piVar1[1] & 0xffffU) * 4) != 0)))) {
      FUN_00667310(&fStack_c);
      pfVar8 = (float *)(iVar9 + 0x30);
      fStack_18 = *(float *)(in_ECX + 0xc) - fStack_c;
      fStack_14 = *(float *)(in_ECX + 0x10) - fStack_8;
      if (iVar9 == 0) {
        pfVar8 = (float *)(param_1 + 4);
      }
      fVar3 = *(float *)(in_ECX + 0xc) - *pfVar8;
      fVar4 = *(float *)(in_ECX + 0x10) - pfVar8[1];
      if (SQRT(fVar4 * fVar4 + fVar3 * fVar3) + 50.0 <
          SQRT(fStack_14 * fStack_14 + fStack_18 * fStack_18)) {
        *piVar1 = 0;
      }
    }
  }
  else if (((short)piVar1[1] != -1) && (*(int *)(&DAT_0096f854 + (piVar1[1] & 0xffffU) * 4) != 0)) {
    FUN_00667310(&fStack_c);
    fStack_10 = 0.0;
    fStack_18 = *pfVar8 - fStack_c;
    fStack_14 = *(float *)(in_ECX + 0x10) - fStack_8;
    if (iVar9 == 0) {
      iVar9 = param_1 + 4;
    }
    else {
      iVar9 = iVar9 + 0x30;
    }
    FUN_0040fe00(pfVar8,iVar9);
    uStack_4 = 0;
    fVar10 = (float10)FUN_004082c0();
    fVar11 = (float10)FUN_004082c0();
    if (fVar11 + (float10)3.0 < (float10)(float)fVar10) {
      **(undefined4 **)(in_ECX + 0x2c) = 0;
    }
  }
  iVar7 = FUN_00598240(param_1);
  if (iVar7 == 0) {
    iVar7 = 0;
    if (0 < **(int **)(in_ECX + 0x2c)) {
      do {
        uVar2 = *(uint *)(*(int *)(in_ECX + 0x2c) + 4 + iVar7 * 4);
        if (((short)uVar2 != -1) && (*(int *)(&DAT_0096f854 + (uVar2 & 0xffff) * 4) != 0)) {
          FUN_00667310(&fStack_18);
        }
        fStack_10 = fStack_10 + 1.0;
        uStack_1c = *(undefined4 *)(*(int *)(param_1 + 0x47c) + 0xcc);
        cVar6 = FUN_0066ef20(param_1,&fStack_18,in_ECX + 0xc,uStack_1c);
        iVar7 = iVar7 + 1;
        if (cVar6 != '\0') {
          if (iVar7 < 9) {
            **(int **)(in_ECX + 0x2c) = iVar7;
          }
          break;
        }
      } while (iVar7 < **(int **)(in_ECX + 0x2c));
    }
  }
  else {
    piVar1 = *(int **)(in_ECX + 0x2c);
    if (((*piVar1 != 0) && ((short)piVar1[1] != -1)) &&
       (*(int *)(&DAT_0096f854 + (uint)*(ushort *)(piVar1 + 1) * 4) != 0)) {
      iVar7 = FUN_00598620(param_1);
      FUN_00667310(&fStack_18);
      fStack_10 = fStack_10 + 1.0;
      iVar9 = FUN_005983d0(&fStack_18);
      if (iVar7 == 0) {
        if (iVar9 != 0) {
          cVar6 = thunk_FUN_01569710(piVar1[1],*(undefined4 *)(iVar9 + 0x3f0));
          if (cVar6 == '\0') {
            **(undefined4 **)(in_ECX + 0x2c) = 0;
            if (*(int *)(param_1 + 0x14) == 0) {
              param_1 = param_1 + 4;
            }
            else {
              param_1 = *(int *)(param_1 + 0x14) + 0x30;
            }
            thunk_FUN_0156b7d0(1,in_ECX + 0xc,param_1,iVar9 + 0x3f0,*(undefined4 *)(in_ECX + 0x2c));
            FUN_00667900();
          }
        }
      }
      else if (iVar7 != iVar9) {
        cVar6 = thunk_FUN_01569710(piVar1[1],*(undefined4 *)(iVar7 + 0x3f0));
        if (cVar6 == '\0') {
          **(undefined4 **)(in_ECX + 0x2c) = 0;
          if (*(int *)(param_1 + 0x14) == 0) {
            param_1 = param_1 + 4;
          }
          else {
            param_1 = *(int *)(param_1 + 0x14) + 0x30;
          }
          thunk_FUN_0156b7d0(1,param_1,in_ECX + 0xc,iVar7 + 0x3f0,*(undefined4 *)(in_ECX + 0x2c));
        }
      }
    }
  }
  piVar1 = *(int **)(in_ECX + 0x2c);
  iVar7 = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  if (*(short *)(in_ECX + 0x34) == -1) {
LAB_0066f429:
    *(int *)(in_ECX + 0x38) = iVar7;
  }
  else if (0 < *piVar1) {
    piVar5 = piVar1;
    do {
      if ((*(short *)(in_ECX + 0x34) == (short)piVar5[1]) &&
         (*(short *)(in_ECX + 0x36) == *(short *)((int)piVar5 + 6))) goto LAB_0066f429;
      iVar7 = iVar7 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar7 < *piVar1);
  }
  if (0 < *piVar1) {
    *(int *)(in_ECX + 0x34) = piVar1[*(int *)(in_ECX + 0x38) + 1];
  }
  return;
}

