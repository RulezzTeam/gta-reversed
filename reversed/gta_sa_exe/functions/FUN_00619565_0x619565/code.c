/*
 * Decompiled function
 * Entry address: 0x619565
 * Signature: undefined FUN_00619565(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0xc17060, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_00619565(void)

{
  int in_EAX;
  undefined4 uVar1;
  
  if (in_EAX != 0) {
                    /* WARNING: Could not recover jumptable at 0x00619569. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*DAT_00c17060)();
    return uVar1;
  }
  return 2;
}

