/*
 * Decompiled function
 * Entry address: 0x49ce10
 * Signature: undefined thunk_FUN_0156f270(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00732380 @ 0x732380 | (global)
 * TYPE: int | int
 */

void thunk_FUN_0156f270(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18);
  *(undefined4 *)(*(int *)(*(int *)(iVar1 + 0x20) + 4) + 8) = DAT_00a9ad78;
  *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 0x40;
  FUN_00732380(param_1,0);
  return;
}

