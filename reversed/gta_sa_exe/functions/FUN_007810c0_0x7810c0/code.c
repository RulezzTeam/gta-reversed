/*
 * Decompiled function
 * Entry address: 0x7810c0
 * Signature: undefined FUN_007810c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __ftol @ 0x824f34 | (global)
 * CALLEE: thunk_FUN_00766a25 @ 0x766a32 | (global)
 * CALLEE: thunk_FUN_00766a87 @ 0x766ab7 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: undefined4 * | undefined4
 * TYPE: float[195] | float[195
 */

void FUN_007810c0(int param_1,int param_2,int param_3,float *param_4,uint param_5,int param_6,
                 int *param_7,int *param_8,uint param_9,undefined4 *param_10,float *param_11,
                 int param_12)

{
  int *piVar1;
  float fVar2;
  float *pfVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  float *pfVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  float afStack_344 [195];
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  undefined4 *puStack_8;
  
  puStack_8 = (undefined4 *)(param_3 + (int)param_10);
  uVar7 = param_6 - (int)param_10;
  if (param_2 == 0) {
    param_2 = param_1;
  }
  if (param_9 == 1) {
    if (param_5 != 0) {
      param_9 = param_5;
      param_10 = (undefined4 *)((int)param_4 + (int)param_10);
      do {
        fStack_14 = 0.0;
        fStack_10 = 0.0;
        fStack_c = 0.0;
        afStack_344[0] = 0.0;
        afStack_344[1] = 0.0;
        afStack_344[2] = 0.0;
        fVar2 = *param_11;
        while (0.0 <= fVar2) {
          uVar4 = __ftol();
          iVar5 = (uVar4 >> 1) * 2;
          fVar2 = (float)iVar5;
          if (iVar5 < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          fVar2 = *param_11 - fVar2;
          iVar5 = (uVar4 >> 1) * 0x40;
          thunk_FUN_00766a25(&fStack_2c,param_3,param_1 + iVar5);
          thunk_FUN_00766a87(&fStack_20,*param_7,iVar5 + param_2);
          param_11 = param_11 + 1;
          fStack_2c = fStack_2c * fVar2;
          fStack_28 = fStack_28 * fVar2;
          fStack_24 = fStack_24 * fVar2;
          fStack_20 = fStack_20 * fVar2;
          fStack_1c = fStack_1c * fVar2;
          fStack_18 = fStack_18 * fVar2;
          fStack_14 = fStack_2c + fStack_14;
          fStack_10 = fStack_28 + fStack_10;
          fStack_c = fStack_24 + fStack_c;
          afStack_344[0] = fStack_20 + afStack_344[0];
          afStack_344[1] = fStack_1c + afStack_344[1];
          afStack_344[2] = fStack_18 + afStack_344[2];
          fVar2 = *param_11;
        }
        if (param_12 == 0) {
          *param_4 = fStack_14;
          param_4[1] = fStack_10;
          param_4[2] = fStack_c;
          pfVar9 = (float *)*param_8;
          *pfVar9 = afStack_344[0];
          pfVar9[1] = afStack_344[1];
          pfVar9[2] = afStack_344[2];
          puVar10 = puStack_8;
          puVar11 = param_10;
          for (uVar4 = uVar7 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
            *puVar11 = *puVar10;
            puVar10 = puVar10 + 1;
            puVar11 = puVar11 + 1;
          }
          for (uVar4 = uVar7 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
            *(undefined1 *)puVar11 = *(undefined1 *)puVar10;
            puVar10 = (undefined4 *)((int)puVar10 + 1);
            puVar11 = (undefined4 *)((int)puVar11 + 1);
          }
        }
        else {
          puVar10 = puStack_8;
          puVar11 = param_10;
          for (uVar4 = uVar7 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
            *puVar11 = *puVar10;
            puVar10 = puVar10 + 1;
            puVar11 = puVar11 + 1;
          }
          for (uVar4 = uVar7 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
            *(undefined1 *)puVar11 = *(undefined1 *)puVar10;
            puVar10 = (undefined4 *)((int)puVar10 + 1);
            puVar11 = (undefined4 *)((int)puVar11 + 1);
          }
          *param_4 = fStack_14;
          param_4[1] = fStack_10;
          param_4[2] = fStack_c;
          pfVar9 = (float *)*param_8;
          *pfVar9 = afStack_344[0];
          pfVar9[1] = afStack_344[1];
          pfVar9[2] = afStack_344[2];
        }
        *param_8 = *param_8 + param_6;
        param_10 = (undefined4 *)((int)param_10 + param_6);
        puStack_8 = (undefined4 *)((int)puStack_8 + param_6);
        param_4 = (float *)((int)param_4 + param_6);
        param_3 = param_3 + param_6;
        *param_7 = *param_7 + param_6;
        param_11 = param_11 + 1;
        param_9 = param_9 + -1;
      } while (param_9 != 0);
    }
  }
  else if (param_5 != 0) {
    uStack_38 = param_9 * 0xc;
    iStack_30 = param_5;
    param_10 = (undefined4 *)((int)param_4 + (int)param_10);
    do {
      uVar4 = uStack_38;
      fStack_14 = 0.0;
      fStack_10 = 0.0;
      pfVar9 = afStack_344;
      for (uVar8 = uStack_38 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pfVar9 = 0.0;
        pfVar9 = pfVar9 + 1;
      }
      fStack_c = 0.0;
      fVar2 = *param_11;
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined1 *)pfVar9 = 0;
        pfVar9 = (float *)((int)pfVar9 + 1);
      }
      while (0.0 <= fVar2) {
        uVar4 = __ftol();
        iVar5 = (uVar4 >> 1) * 2;
        fVar2 = (float)iVar5;
        if (iVar5 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        fVar2 = *param_11 - fVar2;
        iVar5 = (uVar4 >> 1) * 0x40;
        thunk_FUN_00766a25(&fStack_20,param_3,param_1 + iVar5);
        fStack_20 = fStack_20 * fVar2;
        param_5 = 0;
        fStack_1c = fStack_1c * fVar2;
        fStack_18 = fStack_18 * fVar2;
        fStack_14 = fStack_20 + fStack_14;
        fStack_10 = fStack_1c + fStack_10;
        fStack_c = fStack_18 + fStack_c;
        if (param_9 != 0) {
          iStack_34 = iVar5 + param_2;
          pfVar9 = afStack_344 + 2;
          do {
            thunk_FUN_00766a87(&fStack_2c,param_7[param_5],iStack_34);
            fStack_2c = fStack_2c * fVar2;
            param_5 = param_5 + 1;
            fStack_28 = fStack_28 * fVar2;
            fStack_24 = fStack_24 * fVar2;
            pfVar9[-2] = fStack_2c + pfVar9[-2];
            pfVar9[-1] = fStack_28 + pfVar9[-1];
            *pfVar9 = fStack_24 + *pfVar9;
            pfVar9 = pfVar9 + 3;
          } while (param_5 < param_9);
        }
        param_11 = param_11 + 1;
        fVar2 = *param_11;
      }
      if (param_12 == 0) {
        *param_4 = fStack_14;
        param_4[1] = fStack_10;
        param_4[2] = fStack_c;
        if (param_9 != 0) {
          pfVar9 = afStack_344;
          param_5 = param_9;
          piVar6 = param_8;
          do {
            pfVar3 = (float *)*piVar6;
            *pfVar3 = *pfVar9;
            pfVar3[1] = pfVar9[1];
            pfVar3[2] = pfVar9[2];
            *piVar6 = *piVar6 + param_6;
            piVar1 = (int *)((int)piVar6 + ((int)param_7 - (int)param_8));
            *piVar1 = *piVar1 + param_6;
            pfVar9 = pfVar9 + 3;
            piVar6 = piVar6 + 1;
            param_5 = param_5 - 1;
          } while (param_5 != 0);
        }
        puVar10 = puStack_8;
        puVar11 = param_10;
        for (uVar4 = uVar7 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar11 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar11 = puVar11 + 1;
        }
        for (uVar4 = uVar7 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined1 *)puVar11 = *(undefined1 *)puVar10;
          puVar10 = (undefined4 *)((int)puVar10 + 1);
          puVar11 = (undefined4 *)((int)puVar11 + 1);
        }
      }
      else {
        puVar10 = puStack_8;
        puVar11 = param_10;
        for (uVar4 = uVar7 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar11 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar11 = puVar11 + 1;
        }
        for (uVar4 = uVar7 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined1 *)puVar11 = *(undefined1 *)puVar10;
          puVar10 = (undefined4 *)((int)puVar10 + 1);
          puVar11 = (undefined4 *)((int)puVar11 + 1);
        }
        *param_4 = fStack_14;
        param_4[1] = fStack_10;
        param_4[2] = fStack_c;
        if (param_9 != 0) {
          pfVar9 = afStack_344;
          param_5 = param_9;
          piVar6 = param_8;
          do {
            pfVar3 = (float *)*piVar6;
            *pfVar3 = *pfVar9;
            pfVar3[1] = pfVar9[1];
            pfVar3[2] = pfVar9[2];
            *piVar6 = *piVar6 + param_6;
            piVar1 = (int *)(((int)param_7 - (int)param_8) + (int)piVar6);
            *piVar1 = *piVar1 + param_6;
            pfVar9 = pfVar9 + 3;
            piVar6 = piVar6 + 1;
            param_5 = param_5 - 1;
          } while (param_5 != 0);
        }
      }
      param_10 = (undefined4 *)((int)param_10 + param_6);
      puStack_8 = (undefined4 *)((int)puStack_8 + param_6);
      param_4 = (float *)((int)param_4 + param_6);
      param_3 = param_3 + param_6;
      param_11 = param_11 + 1;
      iStack_30 = iStack_30 + -1;
    } while (iStack_30 != 0);
  }
  return;
}

