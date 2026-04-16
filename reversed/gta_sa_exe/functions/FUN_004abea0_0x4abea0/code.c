/*
 * Decompiled function
 * Entry address: 0x4abea0
 * Signature: undefined FUN_004abea0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

float10 FUN_004abea0(void)

{
  int in_ECX;
  
  if (*(float *)(in_ECX + 0xc0) < *(float *)(in_ECX + 0xbc)) {
    return (float10)*(float *)(in_ECX + 0xbc);
  }
  return (float10)*(float *)(in_ECX + 0xc0);
}

