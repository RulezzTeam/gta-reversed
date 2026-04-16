/*
 * Decompiled function
 * Entry address: 0x5a02a8
 * Signature: undefined FUN_005a02a8(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_005a02a8(void)

{
  char in_AL;
  int unaff_EDI;
  void *in_stack_00000070;
  undefined1 *in_stack_00000094;
  
  if ((in_AL != '\0') || ((*(uint *)(unaff_EDI + 0x1c) >> 4 & 1) != 0)) {
    *in_stack_00000094 = 1;
  }
  ExceptionList = in_stack_00000070;
  return;
}

