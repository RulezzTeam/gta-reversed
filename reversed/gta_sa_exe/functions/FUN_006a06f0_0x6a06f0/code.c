/*
 * Decompiled function
 * Entry address: 0x6a06f0
 * Signature: undefined FUN_006a06f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: char | char
 */

float10 FUN_006a06f0(char param_1)

{
  int in_ECX;
  
  if (param_1 != '\0') {
    return (float10)*(float *)(in_ECX + 0x40);
  }
  return (float10)*(float *)(in_ECX + 0x44);
}

