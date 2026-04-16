/*
 * Decompiled function
 * Entry address: 0x43a710
 * Signature: undefined FUN_0043a710(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0043a710 @ 0x43a710 | (global)
 * TYPE: undefined1 * | undefined1
 */

void FUN_0043a710(void)

{
  undefined1 *in_ECX;
  
  if (-1 < *(short *)(in_ECX + 8)) {
    FUN_0043a710();
  }
  if (-1 < *(short *)(in_ECX + 10)) {
    FUN_0043a710();
  }
  *in_ECX = 0;
  *(undefined2 *)(in_ECX + 10) = 0xffff;
  *(undefined2 *)(in_ECX + 8) = 0xffff;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}

