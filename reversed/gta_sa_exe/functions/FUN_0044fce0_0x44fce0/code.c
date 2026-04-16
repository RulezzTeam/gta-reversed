/*
 * Decompiled function
 * Entry address: 0x44fce0
 * Signature: undefined FUN_0044fce0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: short * | short
 * TYPE: undefined4 | undefined4
 */

void FUN_0044fce0(undefined4 *param_1,float param_2,float param_3,float param_4,uint param_5,
                 float param_6,float param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int in_ECX;
  uint uVar5;
  short *psVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  float fStack_18;
  undefined4 uStack_14;
  
  fVar1 = SQRT(param_7 * param_7 + param_6 * param_6);
  if (fVar1 == 0.0) {
    param_6 = 1.0;
  }
  else {
    fVar1 = 1.0 / fVar1;
    param_6 = fVar1 * param_6;
    param_7 = fVar1 * param_7;
  }
  uStack_14 = CONCAT22(uStack_14._2_2_,0xffff);
  fStack_18 = 10000.0;
  iVar7 = 0;
  puVar10 = (uint *)(in_ECX + 0x10c4);
  uVar8 = param_5;
  uVar9 = param_5;
  do {
    if (puVar10[-0x230] != 0) {
      if ((param_5 & 0xff) == 0) {
        uVar9 = *puVar10;
        uVar8 = 0;
      }
      else if ((param_5 & 0xff) == 1) {
        uVar8 = *puVar10;
        uVar9 = puVar10[-0x48];
      }
      if ((int)uVar8 < (int)uVar9) {
        psVar6 = (short *)(uVar8 * 0x1c + 8 + puVar10[-0x230]);
        uVar5 = uVar8;
        do {
          fVar1 = ABS((float)(int)*psVar6 * 0.125 - param_2) +
                  ABS((float)(int)psVar6[1] * 0.125 - param_3) +
                  ABS((float)(int)psVar6[2] * 0.125 - param_4) * 3.0;
          if (fVar1 < fStack_18) {
            fVar4 = (float)(int)*psVar6 * 0.125 - param_2;
            fVar2 = (float)(int)psVar6[1] * 0.125 - param_3;
            fVar3 = SQRT(fVar4 * fVar4 + fVar2 * fVar2);
            if (fVar3 == 0.0) {
              fVar4 = 1.0;
            }
            else {
              fVar3 = 1.0 / fVar3;
              fVar4 = fVar3 * fVar4;
              fVar2 = fVar3 * fVar2;
            }
            fVar1 = fVar1 - ((fVar2 * param_7 + fVar4 * param_6) - 1.0) * 20.0;
            if (fVar1 < fStack_18) {
              uStack_14 = CONCAT22((short)uVar5,(short)iVar7);
              fStack_18 = fVar1;
            }
          }
          uVar5 = uVar5 + 1;
          psVar6 = psVar6 + 0xe;
        } while ((int)uVar5 < (int)uVar9);
      }
    }
    iVar7 = iVar7 + 1;
    puVar10 = puVar10 + 1;
  } while (iVar7 < 0x48);
  *param_1 = uStack_14;
  return;
}

