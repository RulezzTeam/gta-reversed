/*
 * Decompiled function
 * Entry address: 0x148c88c
 * Signature: undefined FUN_0148c88c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0148c7ec @ 0x148c7ec | (global)
 * TYPE: uint | uint
 * TYPE: undefined2 | undefined2
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0148c88c(undefined2 param_1,undefined4 param_2)

{
  int iVar1;
  uint uStack_8;
  
  iVar1 = FUN_0148c7ec(param_1,&uStack_8,param_2);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (uStack_8 & 0xffff) + _DAT_100148d8;
  }
  return iVar1;
}

