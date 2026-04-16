/*
 * Decompiled function
 * Entry address: 0x7925f1
 * Signature: undefined FUN_007925f1(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0079227b @ 0x79227b | (global)
 * CALLEE: FUN_007925f1 @ 0x7925f1 | (global)
 * TYPE: int | int
 */

undefined4 FUN_007925f1(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 1) {
    do {
      if (*(int *)(param_1 + 4) != 1) break;
      FUN_007925f1(*(undefined4 *)(param_1 + 8),param_2);
      param_1 = *(int *)(param_1 + 0xc);
    } while (param_1 != 0);
    if (param_1 == 0) {
      return 0;
    }
  }
  else if (iVar1 == 5) {
    param_1 = *(int *)(param_1 + 0x18);
  }
  else if (iVar1 == 7) {
    param_1 = *(int *)(param_1 + 0x10);
  }
  else {
    if (iVar1 == 8) {
      if (param_2 != 0) {
        *(byte *)(param_1 + 0x21) = *(byte *)(param_1 + 0x21) | 2;
        return 0;
      }
      *(byte *)(param_1 + 0x21) = *(byte *)(param_1 + 0x21) & 0xfd;
      return 0;
    }
    if (iVar1 != 10) {
      FUN_0079227b();
      return 0;
    }
    param_1 = *(int *)(param_1 + 0x20);
  }
  FUN_007925f1(param_1,param_2);
  return 0;
}

