/*
 * Decompiled function
 * Entry address: 0xd30a89
 * Signature: undefined FUN_00d30a89(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0108a3a0 @ 0x108a3a0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Instruction at (ram,0x00d30acc) overlaps instruction at (ram,0x00d30ac9)
    */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_00d30a89(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = FUN_0108a3a0();
  *(undefined4 *)(unaff_EBP + -0x4a18) = uVar1;
  if (*(int *)(unaff_EBP + -0x4a18) == 0) {
    return;
  }
  return;
}

