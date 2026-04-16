/*
 * Decompiled function
 * Entry address: 0x14862ec
 * Signature: undefined FUN_014862ec(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1001119c, 4) | (global)
 * CALLEE: FUN_0148631c @ 0x148631c | (global)
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_014862ec(int param_1)

{
  int iVar1;
  
  iVar1 = (*_DAT_1001119c)(param_1);
  FUN_0148631c(param_1,iVar1 - param_1);
  return;
}

