/*
 * Decompiled function
 * Entry address: 0x71fa40
 * Signature: undefined FUN_0071fa40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004063fd @ 0x4063fd | (global)
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 */

undefined1 FUN_0071fa40(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  if ('\0' < *(char *)(in_ECX + 0x7b)) {
    uVar1 = FUN_004063fd();
    return uVar1;
  }
  return 1;
}

