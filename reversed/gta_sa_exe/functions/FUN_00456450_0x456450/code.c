/*
 * Decompiled function
 * Entry address: 0x456450
 * Signature: undefined FUN_00456450(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: uint3 | uint3
 * TYPE: short * | short
 */

int FUN_00456450(float param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint3 uVar4;
  short *psVar5;
  
  psVar5 = &DAT_009788d2;
  do {
    fVar1 = (float)(int)psVar5[-1] * 0.125 - param_1;
    fVar2 = (float)(int)*psVar5 * 0.125 - param_2;
    fVar3 = (float)(int)psVar5[1] * 0.125 - param_3;
    fVar1 = SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
    uVar4 = (uint3)(CONCAT22(psVar5[1] >> 0xf,
                             (ushort)(fVar1 < param_4) << 8 |
                             (ushort)(NAN(fVar1) || NAN(param_4)) << 10 |
                             (ushort)(fVar1 == param_4) << 0xe) >> 8);
    if (fVar1 < param_4) {
      return CONCAT31(uVar4,1);
    }
    psVar5 = psVar5 + 0x10;
  } while ((int)psVar5 < 0x97d652);
  return (uint)uVar4 << 8;
}

