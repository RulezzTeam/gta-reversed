/*
 * Decompiled function
 * Entry address: 0x49bdd0
 * Signature: undefined FUN_0049bdd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

void FUN_0049bdd0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = DAT_00a9a7d0;
  iVar1 = 0;
  if (0 < DAT_00a9a7d0) {
    do {
      if (param_1 == (&DAT_00a98650)[iVar1 * 2]) {
        (&DAT_00a98654)[iVar1 * 2] = param_2;
        break;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_00a9a7d0);
  }
  if (iVar1 == iVar2) {
    (&DAT_00a98650)[iVar2 * 2] = param_1;
    (&DAT_00a98654)[iVar2 * 2] = param_2;
    DAT_00a9a7d0 = iVar2 + 1;
  }
  iVar2 = 0;
  if (0 < DAT_00a9a7cc) {
    piVar3 = &DAT_00a986f0;
    while (*piVar3 != param_1) {
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 6;
      if (DAT_00a9a7cc <= iVar2) {
        return;
      }
    }
    if (iVar2 != -1) {
      (&DAT_00a986f4)[iVar2 * 6] = param_2;
    }
  }
  return;
}

