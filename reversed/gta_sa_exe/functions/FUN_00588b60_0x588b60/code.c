/*
 * Decompiled function
 * Entry address: 0x588b60
 * Signature: undefined FUN_00588b60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte | byte
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: float10 | float10
 */

float10 FUN_00588b60(byte param_1,float param_2,char param_3)

{
  float10 fVar1;
  
  fVar1 = (float10)param_2;
  if ((float)(byte)(&DAT_00b7cee7)[(uint)param_1 * 400] < 101.0) {
    fVar1 = (float10)param_2 - (float10)DAT_00c17048 * (float10)0.002232143 * (float10)(int)param_3;
  }
  return fVar1;
}

