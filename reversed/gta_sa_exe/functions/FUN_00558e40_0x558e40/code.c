/*
 * Decompiled function
 * Entry address: 0x558e40
 * Signature: undefined FUN_00558e40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: ushort | ushort
 */

float10 FUN_00558e40(ushort param_1)

{
  if (param_1 < 0x52) {
    return (float10)(float)(&DAT_00b79380)[param_1];
  }
  return (float10)*(int *)(&DAT_00b78e20 + (uint)param_1 * 4);
}

