/*
 * Decompiled function
 * Entry address: 0x4cf8a0
 * Signature: undefined FUN_004cf8a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d41c0 @ 0x4d41c0 | (global)
 * CALLEE: FUN_004d1180 @ 0x4d1180 | (global)
 * TYPE: int | int
 */

void FUN_004cf8a0(void)

{
  int in_ECX;
  int iVar1;
  
  FUN_004d41c0();
  iVar1 = 0;
  if (0 < *(short *)(in_ECX + 8)) {
    do {
      FUN_004d1180();
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(short *)(in_ECX + 8));
  }
  return;
}

