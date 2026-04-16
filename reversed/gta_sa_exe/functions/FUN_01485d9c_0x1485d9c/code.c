/*
 * Decompiled function
 * Entry address: 0x1485d9c
 * Signature: undefined FUN_01485d9c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_01485d9c(char param_1)

{
  undefined4 uVar1;
  
  if ((int)param_1 - 9U < 0x18) {
                    /* WARNING: Could not emulate address calculation at 0x01485dbe */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)((uint)*(byte *)(param_1 + 0x100024ae) * 4 + 0x100024af))();
    return uVar1;
  }
  return 0;
}

