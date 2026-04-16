/*
 * Decompiled function
 * Entry address: 0xcc2a50
 * Signature: undefined FUN_00cc2a50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00cc2ad0 @ 0xcc2ad0 | (global)
 * CALLEE: FUN_00cc2ae0 @ 0xcc2ae0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

void FUN_00cc2a50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  undefined1 uStack_5;
  
  puVar1 = (undefined1 *)FUN_00cc2ad0(&uStack_5,&param_1);
  FUN_00cc2ae0(param_1,param_2,param_3,*puVar1);
  return;
}

