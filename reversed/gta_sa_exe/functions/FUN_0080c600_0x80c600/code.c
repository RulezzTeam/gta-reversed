/*
 * Decompiled function
 * Entry address: 0x80c600
 * Signature: undefined FUN_0080c600(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0080ca20 @ 0x80ca20 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float | float
 */

uint * FUN_0080c600(uint *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  uint uVar10;
  undefined1 *puVar11;
  int iVar12;
  int iVar13;
  uint uStack_48;
  int iStack_3c;
  undefined1 uStack_30;
  undefined1 uStack_2c;
  undefined1 uStack_28;
  undefined1 uStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  uVar4 = param_1[1];
  uVar10 = param_2[1];
  uVar5 = param_2[2];
  uVar6 = param_1[2];
  *param_1 = *param_1 | *param_2 & 2;
  iVar2 = (int)ROUND(((float)(int)uVar10 / (float)(int)uVar4) * 65536.0);
  iVar3 = (int)ROUND(((float)(int)uVar5 / (float)(int)uVar6) * 65536.0);
  uVar10 = 0;
  iStack_3c = 0;
  if (0 < (int)uVar6) {
    do {
      iVar13 = 0;
      if (0 < (int)uVar4) {
        iVar1 = iVar3 + -1 + uVar10;
        iVar9 = iVar1 >> 0x10;
        fVar7 = (float)(int)(iVar1 - uVar10) * 1.5258789e-05;
        puVar11 = (undefined1 *)(param_1[4] * iStack_3c + param_1[5] + 2);
        uStack_48 = uVar4;
        do {
          iVar1 = iVar2 + -1 + iVar13;
          if ((int)uVar10 >> 0x10 == iVar9) {
            FUN_0080ca20(param_2,iVar13,iVar1,uVar10,&fStack_20);
            fStack_20 = fVar7 * fStack_20;
            fStack_1c = fStack_1c * fVar7;
            fStack_18 = fStack_18 * fVar7;
            fStack_14 = fStack_14 * fVar7;
          }
          else {
            iVar12 = (uVar10 & 0xffff0000) + 0x10000;
            FUN_0080ca20(param_2,iVar13,iVar1,uVar10,&fStack_20);
            fVar8 = (float)(int)(iVar12 - uVar10) * 1.5258789e-05;
            fStack_20 = fStack_20 * fVar8;
            fStack_1c = fStack_1c * fVar8;
            fStack_18 = fStack_18 * fVar8;
            fStack_14 = fStack_14 * fVar8;
            for (; iVar12 >> 0x10 != iVar9; iVar12 = iVar12 + 0x10000) {
              FUN_0080ca20(param_2,iVar13,iVar1,iVar12,&fStack_10);
              fStack_20 = fStack_10 + fStack_20;
              fStack_1c = fStack_1c + fStack_c;
              fStack_18 = fStack_18 + fStack_8;
              fStack_14 = fStack_14 + fStack_4;
            }
            FUN_0080ca20(param_2,iVar13,iVar1,iVar12,&fStack_10);
            fVar8 = (float)(int)((iVar3 + -1 + uVar10) - iVar12) * 1.5258789e-05;
            fStack_10 = fStack_10 * fVar8;
            fStack_c = fStack_c * fVar8;
            fStack_8 = fStack_8 * fVar8;
            fStack_4 = fStack_4 * fVar8;
            fStack_20 = fStack_10 + fStack_20;
            fStack_1c = fStack_1c + fStack_c;
            fStack_18 = fStack_18 + fStack_8;
            fStack_14 = fStack_14 + fStack_4;
          }
          fVar8 = 1.0 / fVar7;
          fStack_20 = fVar8 * fStack_20;
          fStack_1c = fStack_1c * fVar8;
          fStack_18 = fStack_18 * fVar8;
          fStack_14 = fStack_14 * fVar8;
          uStack_30 = (undefined1)(int)ROUND(fStack_20 * 255.0 + 0.5);
          puVar11[-2] = uStack_30;
          uStack_2c = (undefined1)(int)ROUND(fStack_1c * 255.0 + 0.5);
          puVar11[-1] = uStack_2c;
          uStack_28 = (undefined1)(int)ROUND(fStack_18 * 255.0 + 0.5);
          *puVar11 = uStack_28;
          uStack_24 = (undefined1)(int)ROUND(fStack_14 * 255.0 + 0.5);
          puVar11[1] = uStack_24;
          iVar13 = iVar13 + iVar2;
          puVar11 = puVar11 + 4;
          uStack_48 = uStack_48 - 1;
        } while (uStack_48 != 0);
      }
      uVar10 = uVar10 + iVar3;
      iStack_3c = iStack_3c + 1;
    } while (iStack_3c < (int)uVar6);
  }
  return param_1;
}

