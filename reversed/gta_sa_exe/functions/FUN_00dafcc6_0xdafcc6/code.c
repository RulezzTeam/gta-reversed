/*
 * Decompiled function
 * Entry address: 0xdafcc6
 * Signature: undefined FUN_00dafcc6(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0108a540 @ 0x108a540 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Instruction at (ram,0x00dafd46) overlaps instruction at (ram,0x00dafd43)
    */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_00dafcc6(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = FUN_0108a540();
  *(undefined4 *)(unaff_EBP + -0xce94) = uVar1;
  if (unaff_EBP != 0xc364) {
    return;
  }
  return;
}

