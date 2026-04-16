/*
 * Decompiled function
 * Entry address: 0x12a6960
 * Signature: undefined FUN_012a6960(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a68d0 @ 0x12a68d0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

int FUN_012a6960(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_012a68d0(param_1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + 5 + iVar1;
  }
  return iVar1;
}

