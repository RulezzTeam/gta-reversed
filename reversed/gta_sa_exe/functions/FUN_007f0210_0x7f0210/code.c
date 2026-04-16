/*
 * Decompiled function
 * Entry address: 0x7f0210
 * Signature: undefined FUN_007f0210(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f0210 @ 0x7f0210 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_007f0210(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x98);
  *(undefined4 *)(param_1 + 0xa0) = param_2;
  for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x9c)) {
    FUN_007f0210(iVar1,param_2);
  }
  return;
}

