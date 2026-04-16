/*
 * Decompiled function
 * Entry address: 0x836e91
 * Signature: undefined FUN_00836e91(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __lock @ 0x82adbe | (global)
 * CALLEE: FUN_00836da3 @ 0x836da3 | (global)
 * CALLEE: FUN_00836ece @ 0x836ece | (global)
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */

undefined4 FUN_00836e91(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  __lock(7);
  uVar1 = FUN_00836da3(0,param_1,param_2);
  FUN_00836ece();
  return uVar1;
}

