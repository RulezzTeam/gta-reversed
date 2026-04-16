/*
 * Decompiled function
 * Entry address: 0x60c800
 * Signature: undefined FUN_0060c800(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0060a1d0 @ 0x60a1d0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: uint * | uint
 */

void FUN_0060c800(char param_1)

{
  uint *puVar1;
  int in_ECX;
  
  if (param_1 != '\0') {
    *(uint *)(*(int *)(in_ECX + 0x480) + 0x34) = *(uint *)(*(int *)(in_ECX + 0x480) + 0x34) | 0x400;
    FUN_0060a1d0(0,0,1);
    return;
  }
  puVar1 = (uint *)(*(int *)(in_ECX + 0x480) + 0x34);
  *puVar1 = *puVar1 & 0xfffffbff;
  return;
}

