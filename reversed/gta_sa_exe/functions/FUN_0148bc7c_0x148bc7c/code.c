/*
 * Decompiled function
 * Entry address: 0x148bc7c
 * Signature: undefined FUN_0148bc7c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0148bf1c @ 0x148bf1c | (global)
 * CALLEE: FUN_0148bc1c @ 0x148bc1c | (global)
 * CALLEE: ? @ (ram, 0x100111a0, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0148bc7c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0148bf1c();
  iVar2 = FUN_0148bc1c(uVar1);
  if (iVar2 != 0) {
    (*_DAT_100111a0)(param_2,param_3,0x400,param_4,0x100117d8);
  }
  return 1;
}

