/*
 * Decompiled function
 * Entry address: 0x4551c0
 * Signature: undefined thunk_FUN_0156d870(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined * thunk_FUN_0156d870(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_009788c4;
  while (((char)piVar2[6] == '\0' || (*piVar2 != param_1))) {
    piVar2 = piVar2 + 8;
    iVar1 = iVar1 + 1;
    if (0x97d643 < (int)piVar2) {
      return &DAT_009788c0;
    }
  }
  return &DAT_009788c0 + iVar1 * 0x20;
}

