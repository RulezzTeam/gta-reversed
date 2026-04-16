/*
 * Decompiled function
 * Entry address: 0x50d510
 * Signature: undefined FUN_0050d510(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: int | int
 */

void FUN_0050d510(float param_1)

{
  int in_ECX;
  float10 fVar1;
  
  *(undefined1 *)(in_ECX + 0xcb5) = 1;
  if (*(char *)(in_ECX + 0xcb4) != '\0') {
    fVar1 = (float10)fsin(((float10)270.0 - (float10)param_1 * (float10)180.0) *
                          (float10)0.017453292);
    *(float *)(in_ECX + 0xcb8) =
         (float)(((float10)*(float *)(in_ECX + 0xcb0) - (float10)*(float *)(in_ECX + 0xcac)) *
                 (fVar1 + (float10)1.0) * (float10)0.5 + (float10)*(float *)(in_ECX + 0xcac));
    return;
  }
  *(float *)(in_ECX + 0xcb8) =
       (*(float *)(in_ECX + 0xcb0) - *(float *)(in_ECX + 0xcac)) * param_1 +
       *(float *)(in_ECX + 0xcac);
  return;
}

