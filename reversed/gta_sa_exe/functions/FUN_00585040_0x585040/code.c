/*
 * Decompiled function
 * Entry address: 0x585040
 * Signature: undefined FUN_00585040(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00584e00 @ 0x584e00 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: float * | float
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined4[9] | undefined4[9
 * TYPE: uint[2] | uint[2
 * TYPE: undefined1 | undefined1
 */

int FUN_00585040(undefined4 *param_1,float *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  undefined4 uStack_50;
  undefined1 uStack_4c;
  undefined1 uStack_4b;
  undefined1 uStack_4a;
  undefined1 uStack_49;
  uint uStack_48;
  float *pfStack_44;
  uint auStack_40 [2];
  uint uStack_38;
  uint uStack_34;
  int iStack_30;
  undefined4 *puStack_2c;
  undefined4 auStack_28 [9];
  
  uStack_50 = 0;
  uStack_48 = 0xffffffff;
  auStack_28[0] = 0x3f800000;
  auStack_28[1] = 0xbf800000;
  auStack_28[2] = 0x3f800000;
  auStack_28[3] = 0x3f800000;
  auStack_28[4] = 0xbf800000;
  auStack_28[5] = 0x3f800000;
  auStack_28[6] = 0xbf800000;
  auStack_28[7] = 0xbf800000;
  if ((((*param_2 < -1.0) || (1.0 < *param_2)) || (param_2[1] < -1.0)) || (1.0 < param_2[1])) {
    uStack_4c = 0;
  }
  else {
    uStack_4c = 1;
  }
  if (((param_2[2] < -1.0) || (1.0 < param_2[2])) || ((param_2[3] < -1.0 || (1.0 < param_2[3])))) {
    uStack_4b = 0;
  }
  else {
    uStack_4b = 1;
  }
  if (((param_2[4] < -1.0) || (1.0 < param_2[4])) || ((param_2[5] < -1.0 || (1.0 < param_2[5])))) {
    uStack_4a = 0;
  }
  else {
    uStack_4a = 1;
  }
  if ((((param_2[6] < -1.0) || (1.0 < param_2[6])) || (param_2[7] < -1.0)) || (1.0 < param_2[7])) {
    uStack_49 = 0;
  }
  else {
    uStack_49 = 1;
  }
  auStack_40[0] = 0;
  pfStack_44 = param_2;
  iStack_30 = (int)&uStack_50 + 3;
  do {
    uStack_34 = auStack_40[0] + 1;
    if (*(char *)(iStack_30 + uStack_34) == '\0') {
      uVar7 = uStack_34 & 3;
      uVar6 = FUN_00584e00(param_1 + uStack_50 * 2,pfStack_44,param_2 + (auStack_40[0] - 1 & 3) * 2)
      ;
      if (uVar6 != 0xffffffff) {
        uStack_50 = uStack_50 + 1;
        uStack_48 = uVar6;
      }
      puStack_2c = param_1 + uStack_50 * 2;
      uStack_38 = FUN_00584e00(puStack_2c,pfStack_44,param_2 + uVar7 * 2);
      uVar7 = auStack_40[0];
      if (uStack_38 != 0xffffffff) {
        if (uVar6 == 0xffffffff) {
          if ((uStack_48 == 0xffffffff) && (iVar8 = 3, (int)auStack_40[0] < 4)) {
            do {
              if (iVar8 == 0) {
                pfVar10 = param_2 + 6;
                pfVar9 = param_2;
              }
              else {
                pfVar9 = param_2 + iVar8 * 2;
                pfVar10 = pfVar9 + -2;
              }
              uVar6 = FUN_00584e00(auStack_40,pfVar9,pfVar10);
              if (uVar6 != 0xffffffff) {
                uStack_48 = uVar6;
                break;
              }
              iVar8 = iVar8 + -1;
            } while ((int)uVar7 <= iVar8);
          }
          uVar1 = *puStack_2c;
          uVar2 = puStack_2c[1];
          puVar5 = puStack_2c;
          for (uVar6 = uStack_48; uVar6 != uStack_38; uVar6 = uVar6 + 1 & 3) {
            uStack_50 = uStack_50 + 1;
            *puVar5 = auStack_28[uVar6 * 2];
            puVar5[1] = auStack_28[uVar6 * 2 + 1];
            puVar5 = puVar5 + 2;
          }
          param_1[uStack_50 * 2] = uVar1;
          param_1[uStack_50 * 2 + 1] = uVar2;
        }
        uStack_50 = uStack_50 + 1;
      }
    }
    else {
      iVar8 = uStack_50 * 2;
      param_1[iVar8] = *pfStack_44;
      uStack_50 = uStack_50 + 1;
      (param_1 + iVar8)[1] = pfStack_44[1];
    }
    pfStack_44 = pfStack_44 + 2;
    auStack_40[0] = uStack_34;
    if (3 < (int)uStack_34) {
      if (((uStack_50 == 0) &&
          (fVar3 = (param_2[1] - param_2[3]) / (*param_2 - param_2[2]),
          fVar4 = (param_2[1] - param_2[7]) / (*param_2 - param_2[6]),
          (fVar3 * *param_2 - param_2[1]) * (fVar3 * param_2[6] - param_2[7]) < 0.0)) &&
         ((fVar4 * *param_2 - param_2[1]) * (fVar4 * param_2[2] - param_2[3]) < 0.0)) {
        *param_1 = 0x3f800000;
        param_1[1] = 0xbf800000;
        param_1[2] = 0x3f800000;
        param_1[3] = 0x3f800000;
        param_1[5] = 0x3f800000;
        param_1[4] = 0xbf800000;
        param_1[6] = 0xbf800000;
        param_1[7] = 0xbf800000;
        return 4;
      }
      return uStack_50;
    }
  } while( true );
}

