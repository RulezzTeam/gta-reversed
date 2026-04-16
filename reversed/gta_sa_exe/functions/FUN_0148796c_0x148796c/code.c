/*
 * Decompiled function
 * Entry address: 0x148796c
 * Signature: undefined FUN_0148796c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1001101c, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0148796c(undefined4 param_1)

{
  int iVar1;
  int iStack_8;
  
  iStack_8 = 0;
  iVar1 = (*_DAT_1001101c)(param_1,0,0,0,&iStack_8,0,0,0,0,0,0,0);
  return iVar1 == 0 && iStack_8 != 0;
}

