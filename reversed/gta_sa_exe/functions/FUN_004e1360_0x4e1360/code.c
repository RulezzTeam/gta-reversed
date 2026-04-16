/*
 * Decompiled function
 * Entry address: 0x4e1360
 * Signature: undefined FUN_004e1360(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004e1120 @ 0x4e1120 | (global)
 * CALLEE: FUN_004efcd0 @ 0x4efcd0 | (global)
 * CALLEE: FUN_004f2960 @ 0x4f2960 | (global)
 * TYPE: int | int
 */

void FUN_004e1360(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x7c) = 0;
  *(undefined4 *)(in_ECX + 0x94) = 0;
  FUN_004e1120();
  FUN_004efcd0(in_ECX,1);
  if (*(short *)(in_ECX + 0x130) != 0) {
    FUN_004f2960();
    return;
  }
  return;
}

