/*
 * Decompiled function
 * Entry address: 0x59acf0
 * Signature: undefined FUN_0059acf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f2a20 @ 0x7f2a20 | (global)
 * TYPE: int | int
 */

void FUN_0059acf0(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x40) != 0) && (*(int *)(in_ECX + 0x44) != 0)) {
    FUN_007f2a20(*(int *)(in_ECX + 0x40));
  }
  *(undefined4 *)(in_ECX + 0x40) = 0;
  return;
}

