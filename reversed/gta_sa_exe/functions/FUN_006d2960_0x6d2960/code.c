/*
 * Decompiled function
 * Entry address: 0x6d2960
 * Signature: undefined FUN_006d2960(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0074c790 @ 0x74c790 | (global)
 * TYPE: int | int
 * TYPE: uint * | uint
 * TYPE: undefined4 | undefined4
 */

void FUN_006d2960(int param_1,undefined4 param_2)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x18);
  puVar1 = (uint *)(iVar2 + 8);
  *puVar1 = *puVar1 | 0x40;
  FUN_0074c790(iVar2,&LAB_006d2950,param_2);
  return;
}

