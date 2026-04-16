/*
 * Decompiled function
 * Entry address: 0x7cc810
 * Signature: undefined FUN_007cc810(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ccc50 @ 0x7ccc50 | (global)
 * CALLEE: FUN_007cc760 @ 0x7cc760 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4
FUN_007cc810(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  
  *param_2 = param_3;
  param_2[1] = param_4;
  if ((*(int *)*param_1 == DAT_008ded84) && (iVar1 = FUN_007ccc50(param_2 + 2,param_5), iVar1 != 0))
  {
    return 0;
  }
  if (*(int *)*param_1 == DAT_008dedb4) {
    FUN_007cc760(param_2 + 2,param_5);
  }
  return 0;
}

