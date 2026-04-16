/*
 * Decompiled function
 * Entry address: 0x6d6480
 * Signature: undefined FUN_006d6480(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d0cf0 @ 0x6d0cf0 | (global)
 * CALLEE: FUN_006d3db0 @ 0x6d3db0 | (global)
 * CALLEE: FUN_006fc7a0 @ 0x6fc7a0 | (global)
 * CALLEE: FUN_005447b0 @ 0x5447b0 | (global)
 * CALLEE: FUN_004c9800 @ 0x4c9800 | (global)
 * TYPE: float10 | float10
 * TYPE: int | int
 */

void FUN_006d6480(void)

{
  int in_ECX;
  float10 fVar1;
  
  if (*(int *)(in_ECX + 0x590) != 6) {
    FUN_006d0cf0();
  }
  FUN_006d3db0();
  if (*(char *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0xd) != '\0') {
    FUN_006fc7a0();
  }
  *(byte *)(in_ECX + 0x584) = *(byte *)(in_ECX + 0x584) & 0xf0;
  fVar1 = (float10)FUN_005447b0(0);
  FUN_004c9800((float)(fVar1 * (float10)0.4));
  return;
}

