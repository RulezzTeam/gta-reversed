/*
 * Decompiled function
 * Entry address: 0x608f00
 * Signature: undefined FUN_00608f00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: char | char
 */

float10 FUN_00608f00(char param_1)

{
  int in_ECX;
  
  if (param_1 != '\0') {
    return (float10)*(float *)(in_ECX + 0x4c);
  }
  return (float10)*(float *)(in_ECX + 0x40);
}

