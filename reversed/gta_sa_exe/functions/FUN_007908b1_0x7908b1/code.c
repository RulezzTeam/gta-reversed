/*
 * Decompiled function
 * Entry address: 0x7908b1
 * Signature: undefined FUN_007908b1(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * CALLEE: FUN_007908b1 @ 0x7908b1 | (global)
 * TYPE: int | int
 */

int FUN_007908b1(int param_1)

{
  int iVar1;
  int iVar2;
  
  while( true ) {
    while( true ) {
      if (param_1 == 0) {
        return 0;
      }
      iVar1 = *(int *)(param_1 + 4);
      if (iVar1 == 1) {
        iVar1 = FUN_007908b1(*(undefined4 *)(param_1 + 0xc));
        iVar2 = FUN_007908b1(*(undefined4 *)(param_1 + 8));
        return iVar2 + iVar1;
      }
      if (iVar1 != 5) break;
      param_1 = *(int *)(param_1 + 0x18);
    }
    if (iVar1 == 7) {
      iVar1 = FUN_007908b1(*(undefined4 *)(param_1 + 0x10));
      return iVar1 * *(int *)(param_1 + 0x14);
    }
    if (iVar1 == 8) break;
    if (iVar1 != 10) {
      FUN_007899a1();
      return 0;
    }
    param_1 = *(int *)(param_1 + 0x20);
  }
  return *(int *)(param_1 + 0x1c) * *(int *)(param_1 + 0x18);
}

