/*
 * Decompiled function
 * Entry address: 0x59f0c0
 * Signature: undefined FUN_0059f0c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: byte | byte
 */

float10 FUN_0059f0c0(byte param_1,float param_2)

{
  return (float10)(param_1 >> 4) * (float10)param_2 * (float10)0.06666667 * (float10)DAT_008d12c0 +
         ((float10)1.0 - (float10)DAT_008d12c0) *
         (float10)(param_1 & 0xf) * (float10)param_2 * (float10)0.06666667;
}

