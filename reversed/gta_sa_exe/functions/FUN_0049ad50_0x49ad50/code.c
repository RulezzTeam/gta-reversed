/*
 * Decompiled function
 * Entry address: 0x49ad50
 * Signature: undefined FUN_0049ad50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int | int
 */

void FUN_0049ad50(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < DAT_00a9a7cc) {
    piVar2 = &DAT_00a986f0;
    do {
      if (*piVar2 == param_1) break;
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 6;
    } while (iVar1 < DAT_00a9a7cc);
  }
  FUN_00821b40();
  return;
}

