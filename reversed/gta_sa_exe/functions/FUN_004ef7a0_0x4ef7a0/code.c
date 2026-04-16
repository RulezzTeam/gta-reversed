/*
 * Decompiled function
 * Entry address: 0x4ef7a0
 * Signature: undefined FUN_004ef7a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d8e30 @ 0x4d8e30 | (global)
 * CALLEE: FUN_004d9c50 @ 0x4d9c50 | (global)
 * TYPE: float10 | float10
 * TYPE: undefined2 * | undefined2
 */

void FUN_004ef7a0(void)

{
  undefined2 *in_ECX;
  float10 fVar1;
  
  in_ECX[0x2f] = 0;
  in_ECX[0x34] = 0;
  in_ECX[0x2d] = 0;
  in_ECX[0x2c] = 1;
  fVar1 = (float10)FUN_004d8e30(in_ECX[1],*in_ECX);
  *(float *)(in_ECX + 0x36) = (float)fVar1;
  if ((0.0 < *(float *)(in_ECX + 0x10)) && (*(float *)(in_ECX + 0x10) < *(float *)(in_ECX + 0xe))) {
    fVar1 = (float10)FUN_004d9c50(*(float *)(in_ECX + 0x10) * -1.0,*(undefined4 *)(in_ECX + 0x10));
    *(float *)(in_ECX + 0x32) = (float)(fVar1 + (float10)*(float *)(in_ECX + 0xe));
    return;
  }
  *(undefined4 *)(in_ECX + 0x32) = *(undefined4 *)(in_ECX + 0xe);
  return;
}

