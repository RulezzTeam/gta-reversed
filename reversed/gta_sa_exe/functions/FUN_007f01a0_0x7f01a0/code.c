/*
 * Decompiled function
 * Entry address: 0x7f01a0
 * Signature: undefined FUN_007f01a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f0210 @ 0x7f0210 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_007f01a0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x98);
  if (*(int *)(param_1 + 4) == 0) {
    *(int *)(param_1 + 0xa0) = param_1;
    for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x9c)) {
      FUN_007f0210(iVar2,param_1);
    }
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 4) + 0xa0);
    *(undefined4 *)(param_1 + 0xa0) = uVar1;
    if (iVar2 != 0) {
      do {
        FUN_007f0210(iVar2,uVar1);
        iVar2 = *(int *)(iVar2 + 0x9c);
      } while (iVar2 != 0);
      return param_1;
    }
  }
  return param_1;
}

