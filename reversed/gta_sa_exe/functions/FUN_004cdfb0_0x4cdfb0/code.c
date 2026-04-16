/*
 * Decompiled function
 * Entry address: 0x4cdfb0
 * Signature: undefined FUN_004cdfb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004cec20 @ 0x4cec20 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_004cdfb0(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 8)) {
    iVar3 = 0;
    do {
      iVar1 = *(int *)(in_ECX + 4) + iVar3;
      if (*(int *)(iVar1 + 0xc) == 0) {
        FUN_004cec20(param_1,*(undefined4 *)(iVar1 + 0x10));
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x14;
    } while (iVar2 < *(int *)(in_ECX + 8));
  }
  return;
}

