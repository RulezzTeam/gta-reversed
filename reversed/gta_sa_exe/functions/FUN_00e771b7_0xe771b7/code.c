/*
 * Decompiled function
 * Entry address: 0xe771b7
 * Signature: undefined FUN_00e771b7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x1000002f, 4) | (global)
 * CALLEE: ? @ (register, 0x0, 4) | (global)
 * TYPE: undefined * | undefined
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Instruction at (ram,0x00e771ff) overlaps instruction at (ram,0x00e771fc)
    */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_00e771b7(void)

{
  code *pcVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
  pcVar1 = (code *)(*(code *)PTR_FUN_014267cc)();
  uVar2 = (*pcVar1)();
  *(undefined4 *)(unaff_EBP + -0x1b84) = uVar2;
  if (*(int *)(unaff_EBP + -0x1b84) == 0) {
    return;
  }
  return;
}

