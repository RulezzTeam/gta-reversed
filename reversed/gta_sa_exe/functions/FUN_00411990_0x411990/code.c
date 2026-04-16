/*
 * Decompiled function
 * Entry address: 0x411990
 * Signature: undefined FUN_00411990(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * TYPE: int | int
 */

undefined4 FUN_00411990(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(in_ECX + 0x14));
  }
  return *(undefined4 *)(in_ECX + 0x14);
}

