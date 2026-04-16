/*
 * Decompiled function
 * Entry address: 0x4cf4e0
 * Signature: undefined FUN_004cf4e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d1190 @ 0x4d1190 | (global)
 * TYPE: int | int
 */

void FUN_004cf4e0(void)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(short *)(in_ECX + 8)) {
    do {
      FUN_004d1190();
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(short *)(in_ECX + 8));
  }
  return;
}

