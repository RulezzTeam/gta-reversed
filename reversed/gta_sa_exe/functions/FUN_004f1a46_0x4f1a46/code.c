/*
 * Decompiled function
 * Entry address: 0x4f1a46
 * Signature: undefined FUN_004f1a46(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_004f1a46(void)

{
  undefined4 uVar1;
  int *in_ECX;
  
  if (in_ECX != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x004f1a4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*in_ECX + 0x1c))();
    return uVar1;
  }
  return 0xffffffff;
}

