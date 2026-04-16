/*
 * Decompiled function
 * Entry address: 0x45d390
 * Signature: undefined FUN_0045d390(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: FUN_00705b30 @ 0x705b30 | (global)
 * TYPE: int | int
 */

void FUN_0045d390(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  piVar2 = DAT_00b74494;
  piVar1 = DAT_00b74490;
  iVar5 = DAT_00b74494[2];
  if (iVar5 != 0) {
    iVar4 = iVar5 * 0xa18;
    do {
      iVar3 = iVar5 + -1;
      iVar5 = iVar5 + -1;
      iVar4 = iVar4 + -0xa18;
      if ((-1 < *(char *)(iVar3 + piVar2[1])) && (iVar3 = *piVar2 + iVar4, iVar3 != 0)) {
        FUN_00563280(iVar3);
      }
    } while (iVar5 != 0);
  }
  iVar5 = piVar1[2];
  if (iVar5 != 0) {
    iVar4 = iVar5 * 0x7c4;
    do {
      iVar3 = iVar5 + -1;
      iVar5 = iVar5 + -1;
      iVar4 = iVar4 + -0x7c4;
      if ((-1 < *(char *)(iVar3 + piVar1[1])) && (iVar3 = *piVar1 + iVar4, iVar3 != 0)) {
        FUN_00563280(iVar3);
        if (*(int *)(iVar3 + 0x134) != 0) {
          FUN_00705b30(*(int *)(iVar3 + 0x134));
        }
      }
    } while (iVar5 != 0);
  }
  return;
}

