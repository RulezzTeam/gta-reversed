/*
 * Decompiled function
 * Entry address: 0x4ef400
 * Signature: undefined FUN_004ef400(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d7e40 @ 0x4d7e40 | (global)
 * TYPE: float10 | float10
 * TYPE: int | int
 */

float10 FUN_004ef400(void)

{
  int in_ECX;
  float10 fVar1;
  
  if ((*(byte *)(in_ECX + 0x56) & 1) != 0) {
    return (float10)*(float *)(in_ECX + 100);
  }
  fVar1 = (float10)FUN_004d7e40(*(undefined4 *)(in_ECX + 0x4c),*(undefined4 *)(in_ECX + 0x48),
                                *(undefined4 *)(in_ECX + 0x44),*(undefined4 *)(in_ECX + 0x40),
                                *(undefined4 *)(in_ECX + 0x50));
  return fVar1 * (float10)*(float *)(in_ECX + 100);
}

