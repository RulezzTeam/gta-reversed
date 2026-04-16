/*
 * Decompiled function
 * Entry address: 0x4f1530
 * Signature: undefined FUN_004f1530(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_004f1530(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x15) == '\0') {
                    /* WARNING: Could not recover jumptable at 0x004f153c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0xc))();
    return uVar1;
  }
  return 0xfffffff8;
}

