/*
 * Decompiled function
 * Entry address: 0x14a97ac
 * Signature: undefined FUN_014a97ac(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014af7dc @ 0x14af7dc | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

bool FUN_014a97ac(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_014af7dc(param_1);
  *param_2 = iVar1;
  return *param_2 != 0;
}

