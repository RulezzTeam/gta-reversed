/*
 * Decompiled function
 * Entry address: 0x50d430
 * Signature: undefined FUN_0050d430(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: int | int
 */

void FUN_0050d430(float param_1)

{
  int in_ECX;
  float10 fVar1;
  
  *(undefined1 *)(in_ECX + 0xcec) = 1;
  if (*(char *)(in_ECX + 0xcdc) != '\0') {
    fVar1 = (float10)fsin(((float10)270.0 - (float10)param_1 * (float10)180.0) *
                          (float10)0.017453292);
    fVar1 = (fVar1 + (float10)1.0) * (float10)0.5;
    *(float *)(in_ECX + 0xce0) =
         (float)(((float10)*(float *)(in_ECX + 0xcd0) - (float10)*(float *)(in_ECX + 0xcc4)) * fVar1
                + (float10)*(float *)(in_ECX + 0xcc4));
    *(float *)(in_ECX + 0xce4) =
         (float)(((float10)*(float *)(in_ECX + 0xcd4) - (float10)*(float *)(in_ECX + 0xcc8)) * fVar1
                + (float10)*(float *)(in_ECX + 0xcc8));
    *(float *)(in_ECX + 0xce8) =
         (float)(((float10)*(float *)(in_ECX + 0xcd8) - (float10)*(float *)(in_ECX + 0xccc)) * fVar1
                + (float10)*(float *)(in_ECX + 0xccc));
    return;
  }
  *(float *)(in_ECX + 0xce0) =
       (*(float *)(in_ECX + 0xcd0) - *(float *)(in_ECX + 0xcc4)) * param_1 +
       *(float *)(in_ECX + 0xcc4);
  *(float *)(in_ECX + 0xce4) =
       (*(float *)(in_ECX + 0xcd4) - *(float *)(in_ECX + 0xcc8)) * param_1 +
       *(float *)(in_ECX + 0xcc8);
  *(float *)(in_ECX + 0xce8) =
       (*(float *)(in_ECX + 0xcd8) - *(float *)(in_ECX + 0xccc)) * param_1 +
       *(float *)(in_ECX + 0xccc);
  return;
}

