/*
 * Decompiled function
 * Entry address: 0x608f20
 * Signature: undefined FUN_00608f20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char | char
 * TYPE: int | int
 */

float10 FUN_00608f20(char param_1)

{
  int in_ECX;
  
  if (param_1 != '\0') {
    return (float10)*(float *)(in_ECX + 0x50);
  }
  return (float10)*(float *)(in_ECX + 0x44);
}

