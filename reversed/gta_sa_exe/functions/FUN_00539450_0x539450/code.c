/*
 * Decompiled function
 * Entry address: 0x539450
 * Signature: undefined FUN_00539450(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005393f0 @ 0x5393f0 | (global)
 * TYPE: float | float
 * TYPE: byte * | byte
 * TYPE: int | int
 */

void FUN_00539450(float param_1,float param_2,float param_3,float param_4)

{
  byte *in_ECX;
  int iVar1;
  
  iVar1 = 0x3c;
  do {
    if (((*in_ECX & 1) != 0) &&
       ((param_3 - *(float *)(in_ECX + 0xc)) * (param_3 - *(float *)(in_ECX + 0xc)) +
        (param_1 - *(float *)(in_ECX + 4)) * (param_1 - *(float *)(in_ECX + 4)) +
        (param_2 - *(float *)(in_ECX + 8)) * (param_2 - *(float *)(in_ECX + 8)) < param_4 * param_4)
       ) {
      *in_ECX = *in_ECX & 0xfd;
      FUN_005393f0();
    }
    in_ECX = in_ECX + 0x28;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

