/*
 * Decompiled function
 * Entry address: 0x1135e10
 * Signature: undefined FUN_01135e10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x155764e, 4) | (global)
 * CALLEE: ? @ (ram, 0x155773a, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557632, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557656, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_01135e10(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = (*DAT_0155764e)();
  *(undefined4 *)(unaff_EBP + -0x40) = uVar1;
  if (*(int *)(unaff_EBP + -0x2c) != 0) {
    (*DAT_0155773a)(*(undefined4 *)(unaff_EBP + -0x2c));
  }
  if (*(int *)(unaff_EBP + -0x30) != 0) {
    (*DAT_01557632)(*(undefined4 *)(unaff_EBP + -0x30));
  }
  if (*(int *)(unaff_EBP + -0x34) != -1) {
    (*DAT_01557632)(*(undefined4 *)(unaff_EBP + -0x34));
  }
  (*DAT_01557656)(*(undefined4 *)(unaff_EBP + -0x40));
  return;
}

