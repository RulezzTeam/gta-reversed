/*
 * Decompiled function
 * Entry address: 0x7b713a
 * Signature: undefined FUN_007b713a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined8 * | undefined8
 * TYPE: float | float
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_007b713a(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
            undefined8 *param_5,float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar4 = param_6 * param_6;
  fVar5 = param_6 * fVar4;
  fVar1 = param_6 * _DAT_008de1f0 + _DAT_008de200 + fVar4 * _DAT_008de1e0 + fVar5 * _DAT_008de1d0;
  fVar2 = param_6 * fRam008de1f4 + fRam008de204 + fVar4 * fRam008de1e4 + fVar5 * fRam008de1d4;
  fVar3 = param_6 * fRam008de1f8 + fRam008de208 + fVar4 * fRam008de1e8 + fVar5 * fRam008de1d8;
  fVar4 = param_6 * fRam008de1fc + fRam008de20c + fVar4 * fRam008de1ec + fVar5 * fRam008de1dc;
  *param_1 = CONCAT44((float)((ulonglong)*param_2 >> 0x20) * fVar1 +
                      (float)((ulonglong)*param_4 >> 0x20) * fVar3 +
                      (float)((ulonglong)*param_3 >> 0x20) * fVar2 +
                      (float)((ulonglong)*param_5 >> 0x20) * fVar4,
                      (float)*param_2 * fVar1 + (float)*param_4 * fVar3 +
                      (float)*param_3 * fVar2 + (float)*param_5 * fVar4);
  return param_1;
}

