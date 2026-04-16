/*
 * Decompiled function
 * Entry address: 0x4efa10
 * Signature: undefined FUN_004efa10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d80b0 @ 0x4d80b0 | (global)
 * CALLEE: FUN_004d7f20 @ 0x4d7f20 | (global)
 * CALLEE: FUN_004d7f60 @ 0x4d7f60 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: float10 | float10
 */

void FUN_004efa10(void)

{
  int in_ECX;
  float10 fVar1;
  float10 fVar2;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if ((*(byte *)(in_ECX + 0x56) & 1) != 0) {
    *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(in_ECX + 0x14);
    *(float *)(in_ECX + 0x60) = *(float *)(in_ECX + 0x60) - *(float *)(in_ECX + 0x6c);
    return;
  }
  FUN_004d80b0(&fStack_c,in_ECX + 0x24);
  fVar1 = (float10)FUN_004d7f20(SQRT(fStack_c * fStack_c + fStack_8 * fStack_8 + fStack_4 * fStack_4
                                    ) / *(float *)(in_ECX + 0x18));
  fVar2 = (float10)FUN_004d7f60(&fStack_c);
  *(float *)(in_ECX + 0x60) =
       (float)(fVar2 + (float10)(float)fVar1 + (float10)*(float *)(in_ECX + 0x14));
  *(float *)(in_ECX + 0x60) = *(float *)(in_ECX + 0x60) - *(float *)(in_ECX + 0x6c);
  return;
}

