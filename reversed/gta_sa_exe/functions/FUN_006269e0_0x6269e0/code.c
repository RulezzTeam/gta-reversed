/*
 * Decompiled function
 * Entry address: 0x6269e0
 * Signature: undefined FUN_006269e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004b2190 @ 0x4b2190 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004b2210 @ 0x4b2210 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_0040a0f8 @ 0x625e70 | (global)
 * CALLEE: FUN_0065e9a0 @ 0x65e9a0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: char | char
 */

undefined4 FUN_006269e0(void)

{
  char cVar1;
  undefined4 in_EAX;
  undefined4 uVar2;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  void *in_stack_00000020;
  undefined4 in_stack_00000028;
  
  if (((unaff_EDI != 0) && (*(int *)(unaff_EBP + 0x584) != 0)) &&
     (*(char *)(unaff_EDI + 0x2f) != *(char *)(*(int *)(unaff_EBP + 0x584) + 0x2f))) {
    FUN_004b2190(in_EAX);
    in_stack_00000028 = 0x18;
    FUN_004ab420(&stack0x00000010,0);
    in_stack_00000028 = 0xffffffff;
    FUN_004b2210();
  }
  if ((unaff_EBX != 200) &&
     (cVar1 = (**(code **)(**(int **)(unaff_ESI + 8) + 0x18))(), cVar1 != '\0')) {
    uVar2 = thunk_FUN_0040a0f8();
    ExceptionList = in_stack_00000020;
    return uVar2;
  }
  if (*(int *)(unaff_ESI + 0x10) != 0) {
    FUN_0065e9a0();
  }
  ExceptionList = in_stack_00000020;
  return *(undefined4 *)(unaff_ESI + 8);
}

