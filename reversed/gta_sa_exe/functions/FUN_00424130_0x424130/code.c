/*
 * Decompiled function
 * Entry address: 0x424130
 * Signature: undefined FUN_00424130(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char | char
 */

float10 FUN_00424130(char param_1)

{
  if (param_1 == -1) {
    return (float10)0.5;
  }
  if (param_1 != '\0') {
    if (param_1 != '\x02') {
      return (float10)1.0;
    }
    return (float10)2.3;
  }
  return (float10)0.65;
}

