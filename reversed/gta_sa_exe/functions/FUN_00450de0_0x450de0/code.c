/*
 * Decompiled function
 * Entry address: 0x450de0
 * Signature: undefined FUN_00450de0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: short * | short
 */

uint FUN_00450de0(float param_1,float param_2,undefined4 param_3,float param_4)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int in_ECX;
  short *psVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  
  iVar6 = 0;
  puVar7 = (uint *)(in_ECX + 0x804);
  do {
    uVar3 = *puVar7;
    if (uVar3 != 0) {
      iVar5 = 0;
      if (0 < (int)puVar7[0x230]) {
        psVar4 = (short *)(uVar3 + 8);
        do {
          if ((*(byte *)(psVar4 + 8) & 0x80) != 0) {
            fVar1 = param_1 - (float)(int)*psVar4 * 0.125;
            fVar2 = param_2 - (float)(int)psVar4[1] * 0.125;
            fVar1 = SQRT(fVar1 * fVar1 + fVar2 * fVar2);
            uVar3 = CONCAT22(psVar4[1] >> 0xf,
                             (ushort)(fVar1 < param_4) << 8 |
                             (ushort)(NAN(fVar1) || NAN(param_4)) << 10 |
                             (ushort)(fVar1 == param_4) << 0xe);
            if (fVar1 < param_4) {
              return CONCAT31((int3)(uVar3 >> 8),1);
            }
          }
          iVar5 = iVar5 + 1;
          psVar4 = psVar4 + 0xe;
        } while (iVar5 < (int)puVar7[0x230]);
      }
    }
    iVar6 = iVar6 + 1;
    puVar7 = puVar7 + 1;
  } while (iVar6 < 0x40);
  return uVar3 & 0xffffff00;
}

