/*
 * Decompiled function
 * Entry address: 0x555df0
 * Signature: undefined FUN_00555df0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_00555df0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &DAT_00b76bb8;
  while ((*(char *)((int)piVar1 + 0x25) == '\0' || (*piVar1 != param_1))) {
    piVar1 = piVar1 + 0xca;
    iVar2 = iVar2 + 1;
    if (0xb784f7 < (int)piVar1) {
      return;
    }
  }
  iVar2 = iVar2 * 0x328;
  *(undefined4 *)(&DAT_00b76a38 + iVar2) = param_2;
  *(undefined4 *)(iVar2 + 0xb76a3c) = param_3;
  *(undefined4 *)(iVar2 + 0xb76a40) = param_4;
  return;
}

