/*
 * Decompiled function
 * Entry address: 0x6acbcd
 * Signature: undefined FUN_006acbcd(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c7d20 @ 0x4c7d20 | (global)
 * CALLEE: FUN_006dbbb0 @ 0x6dbbb0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: void * | void
 */

void FUN_006acbcd(void)

{
  int unaff_ESI;
  bool in_ZF;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  void *in_stack_00000188;
  undefined4 in_stack_00000190;
  
  if ((in_ZF) ||
     ((((*(uint *)(unaff_ESI + 0x38c) & 0x10000) != 0 &&
       ((*(uint *)(unaff_ESI + 0x38c) & 0x20000) != 0)) && (*(int *)(unaff_ESI + 0x594) == 0)))) {
    FUN_004c7d20(0,&stack0x00000064,0);
    FUN_006dbbb0(*(undefined4 *)(unaff_ESI + 0x698),*(undefined4 *)(unaff_ESI + 0x838),
                 *(undefined4 *)(unaff_ESI + 0x840),in_stack_00000064,in_stack_00000068,
                 in_stack_0000006c,1);
    FUN_004c7d20(1,&stack0x00000064,0);
    FUN_006dbbb0(*(undefined4 *)(unaff_ESI + 0x69c),*(undefined4 *)(unaff_ESI + 0x83c),
                 *(undefined4 *)(unaff_ESI + 0x844),in_stack_00000064,in_stack_00000068,
                 in_stack_0000006c,0);
  }
  in_stack_00000190 = 0xffffffff;
  FUN_0059acd0();
  ExceptionList = in_stack_00000188;
  return;
}

