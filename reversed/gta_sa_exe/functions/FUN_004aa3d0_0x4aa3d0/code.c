/*
 * Decompiled function
 * Entry address: 0x4aa3d0
 * Signature: undefined FUN_004aa3d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004aa2f0 @ 0x4aa2f0 | (global)
 * TYPE: int | int
 */

void FUN_004aa3d0(void)

{
  int in_ECX;
  
  FUN_004aa2f0();
  if (*(char *)(*(int *)(in_ECX + 8) + 0x1a) == '\0') {
    *(undefined1 *)(in_ECX + 0x51) = 1;
  }
  return;
}

