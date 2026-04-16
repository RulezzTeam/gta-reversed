/*
 * Decompiled function
 * Entry address: 0x4563a0
 * Signature: undefined FUN_004563a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004556c0 @ 0x4556c0 | (global)
 * TYPE: short * | short
 * TYPE: float | float
 */

void FUN_004563a0(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  short *psVar4;
  
  psVar4 = &DAT_009788d2;
  do {
    if (((char)psVar4[5] == '\x04') || ((char)psVar4[5] == '\b')) {
      fVar1 = (float)(int)psVar4[-1] * 0.125 - *param_1;
      fVar2 = (float)(int)*psVar4 * 0.125 - param_1[1];
      fVar3 = (float)(int)psVar4[1] * 0.125 - param_1[2];
      if (SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3) < param_2) {
        FUN_004556c0();
      }
    }
    psVar4 = psVar4 + 0x10;
  } while ((int)psVar4 < 0x97d652);
  return;
}

