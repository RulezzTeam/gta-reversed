/*
 * Decompiled function
 * Entry address: 0x4be30b
 * Signature: undefined FUN_004be30b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: thunk_FUN_0156fc20 @ 0x421050 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: void * | void
 */

void FUN_004be30b(void)

{
  char cVar1;
  undefined4 in_EAX;
  int unaff_ESI;
  int in_stack_00000018;
  void *in_stack_000000fc;
  
  *(undefined4 *)(unaff_ESI + 0x2c) = in_EAX;
  *(int *)(unaff_ESI + 0x24) = in_stack_00000018;
  if (in_stack_00000018 != 0) {
    cVar1 = FUN_005df8f0();
    if (cVar1 != '\0') {
      thunk_FUN_0156fc20();
    }
  }
  ExceptionList = in_stack_000000fc;
  return;
}

