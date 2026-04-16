/*
 * Decompiled function
 * Entry address: 0x80ba30
 * Signature: undefined FUN_0080ba30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0080b730 @ 0x80b730 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined1 | undefined1
 */

float10 FUN_0080ba30(undefined4 param_1,undefined4 *param_2,int param_3,int param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  undefined1 uStack_70;
  float fStack_6c;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 auStack_20 [4];
  int aiStack_10 [4];
  
  fStack_8c = param_5[5];
  puVar8 = param_2;
  puVar9 = auStack_20;
  for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar9 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar9 = puVar9 + 1;
  }
  iVar7 = param_2[param_3 + 4];
  iVar5 = iVar7 - param_2[param_3];
  if (1 < iVar5) {
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    iVar10 = param_2[param_3];
    do {
      iVar6 = (iVar5 >> 1) + iVar10;
      aiStack_10[param_3] = iVar6;
      uStack_70 = 0;
      fStack_88 = 0.0;
      fStack_84 = 0.0;
      fStack_80 = 0.0;
      fStack_7c = 0.0;
      fStack_78 = 0.0;
      fStack_74 = 0.0;
      FUN_0080b730(param_1,&uStack_30,DAT_008e26e0,auStack_20,&fStack_88);
      fStack_5c = *param_5 - fStack_88;
      fStack_58 = param_5[1] - fStack_84;
      fStack_54 = param_5[2] - fStack_80;
      fStack_50 = param_5[3] - fStack_7c;
      fStack_4c = param_5[4] - fStack_78;
      fVar1 = param_5[5] - fStack_74;
      if ((0.0 < fStack_5c) && (0.0 < fStack_88)) {
        fVar4 = 1.0 / fStack_88;
        fVar3 = 1.0 / fStack_5c;
        fStack_64 = fStack_7c * fVar4;
        fStack_60 = fStack_78 * fVar4;
        fStack_3c = fStack_54 * fVar3;
        fStack_38 = fStack_50 * fVar3;
        fStack_34 = fStack_4c * fVar3;
        fStack_6c = fStack_84 * fVar4 - fStack_58 * fVar3;
        fVar2 = fStack_80 * fVar4 - fStack_3c;
        fVar1 = fVar1 - (fStack_6c * fStack_6c +
                        fVar2 * fVar2 +
                        (fStack_64 - fStack_38) * (fStack_64 - fStack_38) +
                        (fStack_60 - fStack_34) * (fStack_60 - fStack_34)) / (fVar3 + fVar4);
      }
      if (fStack_88 != 0.0) {
        if (fStack_5c != 0.0) {
          if (fStack_74 + fVar1 < fStack_8c) {
            *(int *)(param_4 + param_3 * 4) = aiStack_10[param_3];
            fStack_8c = fStack_74 + fVar1;
          }
          if (fStack_74 < fVar1) goto LAB_0080bc33;
        }
        iVar7 = iVar6;
        iVar6 = iVar10;
      }
LAB_0080bc33:
      iVar5 = iVar7 - iVar6;
      iVar10 = iVar6;
    } while (1 < iVar5);
  }
  return (float10)fStack_8c;
}

