/*
 * Decompiled function
 * Entry address: 0x50d350
 * Signature: undefined FUN_0050d350(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: int | int
 */

void FUN_0050d350(float param_1)

{
  int in_ECX;
  float10 fVar1;
  
  *(undefined1 *)(in_ECX + 0xc8c) = 1;
  if (*(char *)(in_ECX + 0xc7c) != '\0') {
    fVar1 = (float10)fsin(((float10)270.0 - (float10)param_1 * (float10)180.0) *
                          (float10)0.017453292);
    fVar1 = (fVar1 + (float10)1.0) * (float10)0.5;
    *(float *)(in_ECX + 0xc80) =
         (float)(((float10)*(float *)(in_ECX + 0xc70) - (float10)*(float *)(in_ECX + 0xc64)) * fVar1
                + (float10)*(float *)(in_ECX + 0xc64));
    *(float *)(in_ECX + 0xc84) =
         (float)(((float10)*(float *)(in_ECX + 0xc74) - (float10)*(float *)(in_ECX + 0xc68)) * fVar1
                + (float10)*(float *)(in_ECX + 0xc68));
    *(float *)(in_ECX + 0xc88) =
         (float)(((float10)*(float *)(in_ECX + 0xc78) - (float10)*(float *)(in_ECX + 0xc6c)) * fVar1
                + (float10)*(float *)(in_ECX + 0xc6c));
    return;
  }
  *(float *)(in_ECX + 0xc80) =
       (*(float *)(in_ECX + 0xc70) - *(float *)(in_ECX + 0xc64)) * param_1 +
       *(float *)(in_ECX + 0xc64);
  *(float *)(in_ECX + 0xc84) =
       (*(float *)(in_ECX + 0xc74) - *(float *)(in_ECX + 0xc68)) * param_1 +
       *(float *)(in_ECX + 0xc68);
  *(float *)(in_ECX + 0xc88) =
       (*(float *)(in_ECX + 0xc78) - *(float *)(in_ECX + 0xc6c)) * param_1 +
       *(float *)(in_ECX + 0xc6c);
  return;
}

