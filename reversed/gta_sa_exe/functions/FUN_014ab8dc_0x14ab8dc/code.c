/*
 * Decompiled function
 * Entry address: 0x14ab8dc
 * Signature: undefined FUN_014ab8dc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014b0fec @ 0x14b0fec | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_014ab8dc(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2 - param_1 >> 2;
  iVar2 = FUN_014b0fec(param_3,param_1,iVar1 << 2);
  return iVar2 + iVar1 * 4;
}

