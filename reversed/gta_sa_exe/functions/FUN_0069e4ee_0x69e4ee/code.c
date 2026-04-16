/*
 * Decompiled function
 * Entry address: 0x69e4ee
 * Signature: undefined FUN_0069e4ee(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0069de90 @ 0x69de90 | (global)
 * CALLEE: FUN_0069e160 @ 0x69e160 | (global)
 * CALLEE: FUN_0069dd50 @ 0x69dd50 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 * TYPE: char | char
 */

void FUN_0069e4ee(void)

{
  char *pcVar1;
  char unaff_retaddr;
  undefined4 in_stack_00000324;
  undefined4 in_stack_00000328;
  undefined2 in_stack_0000032c;
  undefined4 in_stack_00000330;
  undefined4 in_stack_00000334;
  undefined4 in_stack_00000338;
  undefined4 in_stack_0000033c;
  undefined4 in_stack_00000340;
  undefined4 in_stack_00000344;
  char in_stack_00000348;
  
  FUN_0069de90();
  FUN_0069e160(&stack0x00000000);
  while (unaff_retaddr != '\0') {
    pcVar1 = (char *)((int)register0x00000010 + 1);
    register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + 1);
    unaff_retaddr = *pcVar1;
  }
  DAT_00c1a7fc = DAT_00b7cb84;
  DAT_00c1a818 = 0;
  DAT_00c1a7f0 = in_stack_00000324;
  DAT_00c1a7f4._0_2_ = in_stack_0000032c;
  DAT_00c1a7f8 = in_stack_00000328;
  DAT_00c1a800 = in_stack_00000330;
  DAT_00c1a804 = in_stack_00000334;
  DAT_00c1a808 = in_stack_00000338;
  DAT_00c1a80c = in_stack_0000033c;
  DAT_00c1a810 = in_stack_00000340;
  DAT_00c1a814 = in_stack_00000344;
  DAT_00c1a81c = in_stack_00000348;
  if (in_stack_00000348 != '\0') {
    FUN_0069dd50(in_stack_00000324,in_stack_00000330,in_stack_00000334);
  }
  return;
}

