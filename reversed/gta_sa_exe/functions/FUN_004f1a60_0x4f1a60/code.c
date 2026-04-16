/*
 * Decompiled function
 * Entry address: 0x4f1a60
 * Signature: undefined FUN_004f1a60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_004f1a60(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if ((*(int **)(in_ECX + 0x6006c) != (int *)0x0) &&
     ((((iVar1 = *(int *)(in_ECX + 0x60074), iVar1 == -3 || (iVar1 == -4)) || (iVar1 == -1)) ||
      (iVar1 == -5)))) {
                    /* WARNING: Could not recover jumptable at 0x004f1a88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(**(int **)(in_ECX + 0x6006c) + 0x1c))();
    return uVar2;
  }
  return 0xffffffff;
}

