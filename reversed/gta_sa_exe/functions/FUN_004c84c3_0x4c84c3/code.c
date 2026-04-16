/*
 * Decompiled function
 * Entry address: 0x4c84c3
 * Signature: undefined FUN_004c84c3(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 */

void FUN_004c84c3(void)

{
  undefined1 in_AL;
  int in_ECX;
  undefined1 in_DL;
  undefined1 in_stack_00000010;
  undefined1 in_stack_00000014;
  
  DAT_00b4e3f3 = in_stack_00000014;
  DAT_00b4e3f0 = in_AL;
  DAT_00b4e3f1 = in_DL;
  *(undefined1 *)(in_ECX + 0x2d2) = in_AL;
  *(undefined1 *)(in_ECX + 0x2d5) = in_stack_00000014;
  *(undefined1 *)(in_ECX + 0x2d3) = in_DL;
  *(undefined1 *)(in_ECX + 0x2d4) = in_stack_00000010;
  return;
}

