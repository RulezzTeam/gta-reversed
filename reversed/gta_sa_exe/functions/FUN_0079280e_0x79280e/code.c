/*
 * Decompiled function
 * Entry address: 0x79280e
 * Signature: undefined FUN_0079280e(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0079280e @ 0x79280e | (global)
 * CALLEE: FUN_0079227b @ 0x79227b | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_0079280e(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = 0;
  if (param_1 == 0) {
    return 0;
  }
  do {
    if (*(int *)(param_1 + 4) != 1) break;
    iVar1 = FUN_0079280e(*(undefined4 *)(param_1 + 8));
    param_1 = *(int *)(param_1 + 0xc);
    iVar2 = iVar2 + iVar1;
  } while (param_1 != 0);
  if (param_1 == 0) {
    return iVar2;
  }
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 5) {
    uVar3 = *(undefined4 *)(param_1 + 0x18);
  }
  else {
    if (iVar1 == 7) {
      iVar1 = FUN_0079280e(*(undefined4 *)(param_1 + 0x10));
      iVar1 = iVar1 * *(int *)(param_1 + 0x14);
      goto LAB_0079288f;
    }
    if (iVar1 == 8) {
      iVar1 = *(int *)(param_1 + 0x1c) * *(int *)(param_1 + 0x18);
      goto LAB_0079288f;
    }
    if (iVar1 != 10) {
      FUN_0079227b();
      return 0;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x20);
  }
  iVar1 = FUN_0079280e(uVar3);
LAB_0079288f:
  return iVar1 + iVar2;
}

