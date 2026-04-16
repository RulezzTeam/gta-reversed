/*
 * Decompiled function
 * Entry address: 0x675e38
 * Signature: undefined FUN_00675e38(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_00675e38(void)

{
  undefined1 uVar1;
  undefined4 in_EAX;
  undefined4 in_ECX;
  undefined4 in_EDX;
  int unaff_ESI;
  char in_stack_00000010;
  undefined1 in_stack_00000014;
  
  *(undefined4 *)(unaff_ESI + 0x1c) = in_EAX;
  *(undefined4 *)(unaff_ESI + 0x20) = in_EAX;
  uVar1 = (undefined1)in_EAX;
  *(undefined1 *)(unaff_ESI + 0x24) = uVar1;
  *(undefined1 *)(unaff_ESI + 0x25) = uVar1;
  *(undefined4 *)(unaff_ESI + 0xc) = in_EDX;
  *(undefined4 *)(unaff_ESI + 8) = in_ECX;
  *(undefined4 *)(unaff_ESI + 0x14) = in_EAX;
  *(undefined1 *)(unaff_ESI + 0x29) = uVar1;
  *(undefined1 *)(unaff_ESI + 0x28) = uVar1;
  *(undefined1 *)(unaff_ESI + 0x2a) = uVar1;
  *(undefined1 *)(unaff_ESI + 0x11) = in_stack_00000014;
  *(undefined4 *)(unaff_ESI + 0x18) = 0xffffffff;
  *(uint *)(unaff_ESI + 0x2c) = (-(uint)(in_stack_00000010 != '\0') & 3) + 0x151;
  return;
}

