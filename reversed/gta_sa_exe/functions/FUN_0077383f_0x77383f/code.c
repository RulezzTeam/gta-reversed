/*
 * Decompiled function
 * Entry address: 0x77383f
 * Signature: undefined FUN_0077383f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007850ce @ 0x7850ce | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

undefined4 FUN_0077383f(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_2 != 0) {
    do {
      iVar1 = FUN_007850ce(*(undefined4 *)(param_1 + uVar2 * 4));
      if ((iVar1 == 0) || (*(int *)(iVar1 + 0x4c) == 0)) {
        return 0;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_2);
  }
  return 1;
}

