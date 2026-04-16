/*
 * Decompiled function
 * Entry address: 0xf71651
 * Signature: undefined FUN_00f71651(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1557932, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557936, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Instruction at (ram,0x00f716dd) overlaps instruction at (ram,0x00f716da)
    */

void FUN_00f71651(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = (*DAT_01557932)(&DAT_00f6ded0);
  (*DAT_01557936)(*(undefined4 *)(*(int *)(unaff_EBP + -0x2c8) + 8),
                  *(undefined4 *)(*(int *)(unaff_EBP + -0x2c8) + 4),uVar1);
  *(undefined4 *)(unaff_EBP + -0x2cc) = *(undefined4 *)(unaff_EBP + -0x90);
  if (*(int *)(unaff_EBP + -0x2cc) != 1) {
    return;
  }
  return;
}

