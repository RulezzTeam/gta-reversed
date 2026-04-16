/*
 * Decompiled function
 * Entry address: 0x713630
 * Signature: undefined FUN_00713630(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float10 | float10
 */

float10 FUN_00713630(void)

{
  float10 fVar1;
  
  fVar1 = (float10)600.0;
  if (*(float *)(DAT_00c1703c + 0x84) < 600.0) {
    fVar1 = (float10)*(float *)(DAT_00c1703c + 0x84);
  }
  return fVar1;
}

