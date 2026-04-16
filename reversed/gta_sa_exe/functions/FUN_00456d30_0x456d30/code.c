/*
 * Decompiled function
 * Entry address: 0x456d30
 * Signature: undefined FUN_00456d30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004556c0 @ 0x4556c0 | (global)
 * TYPE: float | float
 * TYPE: short * | short
 */

void FUN_00456d30(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6)

{
  float fVar1;
  short *psVar2;
  
  psVar2 = &DAT_009788d0;
  do {
    if (((((char)psVar2[6] != '\0') && (fVar1 = (float)(int)*psVar2 * 0.125, param_1 <= fVar1)) &&
        (fVar1 < param_2 != (fVar1 == param_2))) &&
       (((fVar1 = (float)(int)psVar2[1] * 0.125, param_3 <= fVar1 &&
         (fVar1 < param_4 != (fVar1 == param_4))) &&
        ((fVar1 = (float)(int)psVar2[2] * 0.125, param_5 <= fVar1 &&
         (fVar1 < param_6 != (fVar1 == param_6))))))) {
      FUN_004556c0();
    }
    psVar2 = psVar2 + 0x10;
  } while ((int)psVar2 < 0x97d650);
  return;
}

