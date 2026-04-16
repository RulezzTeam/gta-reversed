/*
 * Decompiled function
 * Entry address: 0x4db98b
 * Signature: undefined FUN_004db98b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * CALLEE: FUN_004ef660 @ 0x4ef660 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: int | int
 */

void FUN_004db98b(void)

{
  undefined4 in_EAX;
  undefined4 in_ECX;
  undefined4 *in_EDX;
  undefined4 unaff_ESI;
  int unaff_EDI;
  void *in_stack_00000080;
  undefined4 in_stack_00000088;
  
  FUN_004efe50(3,unaff_ESI,unaff_EDI,*in_EDX,in_EDX[1],in_EDX[2],in_ECX,in_EAX,0x3f800000,0x3f800000
               ,0,0,0x3ca3d70a,0);
  FUN_004efb10(&stack0x00000010);
  *(short *)(unaff_EDI + 0x202) = (short)unaff_ESI;
  in_stack_00000088 = 0xffffffff;
  FUN_004ef660();
  ExceptionList = in_stack_00000080;
  return;
}

