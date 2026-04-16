/*
 * Decompiled function
 * Entry address: 0x6a2390
 * Signature: undefined FUN_006a2390(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: float | float
 */

void FUN_006a2390(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  float fVar1;
  int in_ECX;
  float10 fVar2;
  
  *(undefined4 *)(in_ECX + 0x3ec) = param_1;
  *(undefined4 *)(in_ECX + 0x3f4) = param_3;
  *(undefined4 *)(in_ECX + 0x9b0) = param_4;
  *(undefined4 *)(in_ECX + 0x3f0) = param_2;
  *(undefined1 *)(in_ECX + 0x3ba) = 0x14;
  *(undefined1 *)(in_ECX + 0x3d0) = 100;
  *(undefined4 *)(in_ECX + 0x9a8) = param_5;
  *(byte *)(in_ECX + 0x36) = *(byte *)(in_ECX + 0x36) & 7 | 0x18;
  if (*(float *)(in_ECX + 0x8a8) == 0.0) {
    fVar2 = (float10)FUN_0053cc70(*(undefined4 *)(*(int *)(in_ECX + 0x14) + 0x10),
                                  *(undefined4 *)(*(int *)(in_ECX + 0x14) + 0x14));
    *(float *)(in_ECX + 0x8a8) = (float)(fVar2 + (float10)3.1415927);
    if ((float10)6.2831855 < fVar2 + (float10)3.1415927) {
      fVar1 = *(float *)(in_ECX + 0x8a8);
      do {
        fVar1 = fVar1 - 6.2831855;
      } while (6.2831855 < fVar1);
      *(float *)(in_ECX + 0x8a8) = fVar1;
    }
  }
  return;
}

