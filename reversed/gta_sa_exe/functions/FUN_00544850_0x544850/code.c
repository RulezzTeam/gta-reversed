/*
 * Decompiled function
 * Entry address: 0x544850
 * Signature: undefined FUN_00544850(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005447b0 @ 0x5447b0 | (global)
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

float10 FUN_00544850(void)

{
  int in_ECX;
  float10 fVar1;
  undefined4 uStack_4;
  
  uStack_4 = 0;
  if ((*(char *)(in_ECX + 0x2f) != '\0') ||
     ((((*(byte *)(in_ECX + 0x36) & 7) == 3 && (*(int *)(in_ECX + 0x480) != 0)) &&
      ((DAT_00b72914 != 0 || (*(char *)(*(int *)(in_ECX + 0x480) + 0x86) != '\0')))))) {
    uStack_4 = 1;
  }
  fVar1 = (float10)FUN_005447b0(uStack_4);
  return fVar1 + (float10)*(float *)(in_ECX + 0x130);
}

