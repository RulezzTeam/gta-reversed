/*
 * Decompiled function
 * Entry address: 0x4c2078
 * Signature: undefined FUN_004c2078(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0065cc60 @ 0x65cc60 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 */

void FUN_004c2078(void)

{
  undefined4 uVar1;
  undefined4 in_ECX;
  int unaff_EBP;
  undefined4 unaff_ESI;
  void *in_stack_00000020;
  
  uVar1 = FUN_0065cc60(unaff_ESI,1,DAT_00c18cec,1000000,4000,4000,0x41a00000,1000,in_ECX);
  *(undefined4 *)(unaff_EBP + 0x24) = uVar1;
  ExceptionList = in_stack_00000020;
  return;
}

