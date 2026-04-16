/*
 * Decompiled function
 * Entry address: 0xd9a77e
 * Signature: undefined FUN_00d9a77e(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00d583a8 @ 0xd583a8 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Instruction at (ram,0x00d9a7e9) overlaps instruction at (ram,0x00d9a7e6)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00d9a77e(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = FUN_00d583a8();
  *(undefined4 *)(unaff_EBP + -0xaf28) = uVar1;
  if (*(int *)(unaff_EBP + -0xaf28) == 0) {
    return;
  }
  return;
}

