/*
 * Decompiled function
 * Entry address: 0x49ada0
 * Signature: undefined thunk_FUN_0156f0d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined * thunk_FUN_0156f0d0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < DAT_00a9a7cc) {
    piVar2 = &DAT_00a986f0;
    do {
      if (*piVar2 == param_1) goto LAB_0156f0f5;
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 6;
    } while (iVar1 < DAT_00a9a7cc);
  }
  iVar1 = -1;
LAB_0156f0f5:
  return &DAT_00a98700 + iVar1 * 0x18;
}

