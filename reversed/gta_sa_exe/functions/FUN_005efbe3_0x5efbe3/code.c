/*
 * Decompiled function
 * Entry address: 0x5efbe3
 * Signature: undefined FUN_005efbe3(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005ee400 @ 0x5ee400 | (global)
 * CALLEE: FUN_005eee30 @ 0x5eee30 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 */

int FUN_005efbe3(void)

{
  void *in_stack_00000014;
  int in_stack_00000030;
  
  FUN_005ee400();
  if (in_stack_00000030 != 0) {
    FUN_005eee30();
  }
  ExceptionList = in_stack_00000014;
  return in_stack_00000030;
}

