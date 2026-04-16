/*
 * Decompiled function
 * Entry address: 0x6ee24c
 * Signature: undefined FUN_006ee24c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006ecf00 @ 0x6ecf00 | (global)
 * CALLEE: FUN_006ee5a0 @ 0x6ee5a0 | (global)
 * CALLEE: FUN_006eddc0 @ 0x6eddc0 | (global)
 * CALLEE: FUN_006ee080 @ 0x6ee080 | (global)
 * TYPE: int | int
 */

void FUN_006ee24c(void)

{
  int in_EDX;
  int unaff_EBP;
  int iStack0000000c;
  int in_stack_00000010;
  int in_stack_00000024;
  int in_stack_00000040;
  
  if ((unaff_EBP <= in_EDX) || (in_stack_00000024 <= DAT_00c1f95c)) {
    FUN_006ee080();
    return;
  }
  if (in_stack_00000010 < in_stack_00000040) {
    iStack0000000c = in_stack_00000010;
  }
  else {
    iStack0000000c = in_stack_00000040;
    in_stack_00000040 = in_stack_00000010;
  }
  if ((DAT_00c1f950 <= iStack0000000c) || (in_stack_00000040 <= DAT_00c1f954)) {
    FUN_006ee080();
    return;
  }
  if ((unaff_EBP < in_stack_00000024) || (unaff_EBP = DAT_00c1f95c, in_EDX < DAT_00c1f95c)) {
    FUN_006ecf00(unaff_EBP);
    return;
  }
  if (DAT_00c1f950 < in_stack_00000040) {
    FUN_006ee5a0(DAT_00c1f950);
    return;
  }
  if (iStack0000000c < DAT_00c1f954) {
    FUN_006ee5a0(DAT_00c1f954);
    return;
  }
  FUN_006eddc0();
  return;
}

