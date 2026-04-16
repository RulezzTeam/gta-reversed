/*
 * Decompiled function
 * Entry address: 0x4bfec9
 * Signature: undefined FUN_004bfec9(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: int | int
 */

void FUN_004bfec9(void)

{
  undefined4 in_EAX;
  int unaff_EBX;
  void *in_stack_0000001c;
  undefined4 uStack00000024;
  
  uStack00000024 = 0xffffffff;
  *(undefined4 *)(unaff_EBX + 0x24) = in_EAX;
  FUN_005effe0(0xb2,0);
  ExceptionList = in_stack_0000001c;
  return;
}

