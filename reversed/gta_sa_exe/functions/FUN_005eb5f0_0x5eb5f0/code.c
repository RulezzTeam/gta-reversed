/*
 * Decompiled function
 * Entry address: 0x5eb5f0
 * Signature: undefined FUN_005eb5f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005eaf60 @ 0x5eaf60 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_005eb5f0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(uint *)(param_2 + 4);
  if (uVar1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (int)(*(int *)(param_2 + 8) - uVar1) >> 2;
  }
  iVar2 = 0;
  if (0 < iVar3) {
    do {
      uVar1 = *(uint *)(param_2 + 4);
      if (*(int *)(*(int *)(uVar1 + iVar2 * 4) + 4) == param_1) {
        uVar1 = FUN_005eaf60();
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  return uVar1 & 0xffffff00;
}

