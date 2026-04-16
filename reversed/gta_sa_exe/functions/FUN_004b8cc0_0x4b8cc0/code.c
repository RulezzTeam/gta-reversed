/*
 * Decompiled function
 * Entry address: 0x4b8cc0
 * Signature: undefined FUN_004b8cc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_004b8cc0(void)

{
  undefined4 uVar1;
  int in_ECX;
  int *piVar2;
  
  piVar2 = *(int **)(in_ECX + 0xc);
  if (((piVar2 != (int *)0x0) || (piVar2 = *(int **)(in_ECX + 8), piVar2 != (int *)0x0)) &&
     (piVar2 != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x004b8cdb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*piVar2 + 4))();
    return uVar1;
  }
  return 0xffffffff;
}

