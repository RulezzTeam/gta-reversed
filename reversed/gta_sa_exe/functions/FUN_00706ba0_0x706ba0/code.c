/*
 * Decompiled function
 * Entry address: 0x706ba0
 * Signature: undefined FUN_00706ba0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0049ea50 @ 0x49ea50 | (global)
 * CALLEE: FUN_00706970 @ 0x706970 | (global)
 * TYPE: int | int
 * TYPE: bool | bool
 */

void FUN_00706ba0(int param_1)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  if ((*(byte *)(param_1 + 0x36) & 7) == 3) {
    bVar2 = *(int *)(param_1 + 0x598) == 0;
  }
  iVar1 = FUN_0049ea50();
  if (iVar1 != 3) {
    iVar1 = FUN_0049ea50();
    if (iVar1 != 2) {
      return;
    }
    if (!bVar2) {
      return;
    }
  }
  if (*(int *)(param_1 + 0x134) == 0) {
    FUN_00706970(param_1);
    return;
  }
  *(undefined1 *)(*(int *)(param_1 + 0x134) + 4) = 1;
  return;
}

