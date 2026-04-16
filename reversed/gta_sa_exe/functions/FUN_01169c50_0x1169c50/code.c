/*
 * Decompiled function
 * Entry address: 0x1169c50
 * Signature: undefined FUN_01169c50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0115b460 @ 0x115b460 | (global)
 * CALLEE: FUN_0115f218 @ 0x115f218 | (global)
 * CALLEE: FUN_012a46e0 @ 0x12a46e0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_01169c50(undefined4 param_1,int param_2)

{
  int iVar1;
  
  FUN_0115b460(param_2,&DAT_01547360);
  iVar1 = FUN_0115f218(param_1,param_2 + 2);
  FUN_012a46e0(param_1,iVar1 * 2 + 2);
  return 1;
}

