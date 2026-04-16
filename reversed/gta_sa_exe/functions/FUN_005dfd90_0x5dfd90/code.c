/*
 * Decompiled function
 * Entry address: 0x5dfd90
 * Signature: undefined FUN_005dfd90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * TYPE: int | int
 */

void FUN_005dfd90(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = (&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)];
  if ((((*(int *)(in_ECX + 0x598) != 0) && (*(int *)(in_ECX + 0x598) != 1)) &&
      (*(int *)(in_ECX + 0x58c) != 0)) && (*(int *)(*(int *)(in_ECX + 0x58c) + 0x460) == in_ECX)) {
    iVar2 = _rand();
    if (iVar2 < 0x3fff) {
      *(undefined1 *)(*(int *)(in_ECX + 0x58c) + 0x1d2) = *(undefined1 *)(iVar1 + 0x38);
      return;
    }
    *(undefined1 *)(*(int *)(in_ECX + 0x58c) + 0x1d2) = *(undefined1 *)(iVar1 + 0x39);
  }
  return;
}

