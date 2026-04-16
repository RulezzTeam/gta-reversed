/*
 * Decompiled function
 * Entry address: 0x148771c
 * Signature: undefined FUN_0148771c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1001103c, 4) | (global)
 * CALLEE: ? @ (ram, 0x10011018, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0148771c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = (*_DAT_1001103c)(param_2);
  (*_DAT_10011018)(*in_ECX,param_1,0,param_3,param_2,iVar1 + 1);
  return;
}

