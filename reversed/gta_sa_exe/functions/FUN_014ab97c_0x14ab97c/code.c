/*
 * Decompiled function
 * Entry address: 0x14ab97c
 * Signature: undefined FUN_014ab97c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014b0fec @ 0x14b0fec | (global)
 * TYPE: int | int
 */

void FUN_014ab97c(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_2 - param_1 >> 2;
  FUN_014b0fec(param_3 + iVar1 * -4,param_1,iVar1 << 2);
  return;
}

