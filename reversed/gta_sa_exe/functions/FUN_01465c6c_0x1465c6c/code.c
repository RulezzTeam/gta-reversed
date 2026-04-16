/*
 * Decompiled function
 * Entry address: 0x1465c6c
 * Signature: undefined FUN_01465c6c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x7240774, 4) | (global)
 * CALLEE: ? @ (const, 0x74570c3c, 4) | (global)
 * CALLEE: ? @ (const, 0xe280d08a, 4) | (global)
 * CALLEE: ? @ (const, 0x740d3c65, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_01465c6c(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = (*(code *)0x7240774)();
  *(undefined4 *)(unaff_EBP + -0x40) = uVar1;
  if (*(int *)(unaff_EBP + -0x2c) != 0) {
    (*(code *)0x74570c3c)(*(undefined4 *)(unaff_EBP + -0x2c));
  }
  if (*(int *)(unaff_EBP + -0x30) != 0) {
    (*(code *)0xe280d08a)(*(undefined4 *)(unaff_EBP + -0x30));
  }
  if (*(int *)(unaff_EBP + -0x34) != -1) {
    (*(code *)0xe280d08a)(*(undefined4 *)(unaff_EBP + -0x34));
  }
  (*(code *)0x740d3c65)(*(undefined4 *)(unaff_EBP + -0x40));
  return;
}

