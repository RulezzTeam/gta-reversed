/*
 * Decompiled function
 * Entry address: 0x571cc0
 * Signature: undefined FUN_00571cc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a90 @ 0x571a90 | (global)
 * TYPE: int * | int
 */

void FUN_00571cc0(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = DAT_00b74490;
  iVar4 = DAT_00b74490[2];
  if (iVar4 != 0) {
    iVar3 = iVar4 * 0x7c4;
    do {
      iVar1 = iVar4 + -1;
      iVar4 = iVar4 + -1;
      iVar3 = iVar3 + -0x7c4;
      if ((-1 < *(char *)(iVar1 + piVar2[1])) && (*piVar2 + iVar3 != 0)) {
        FUN_00571a90();
      }
    } while (iVar4 != 0);
  }
  piVar2 = DAT_00b74494;
  iVar4 = DAT_00b74494[2];
  if (iVar4 != 0) {
    iVar3 = iVar4 * 0xa18;
    do {
      iVar1 = iVar4 + -1;
      iVar4 = iVar4 + -1;
      iVar3 = iVar3 + -0xa18;
      if ((-1 < *(char *)(iVar1 + piVar2[1])) && (*piVar2 + iVar3 != 0)) {
        FUN_00571a90();
      }
    } while (iVar4 != 0);
  }
  piVar2 = DAT_00b7449c;
  iVar4 = DAT_00b7449c[2];
  if (iVar4 != 0) {
    iVar3 = iVar4 * 0x19c;
    do {
      iVar1 = iVar4 + -1;
      iVar4 = iVar4 + -1;
      iVar3 = iVar3 + -0x19c;
      if ((-1 < *(char *)(iVar1 + piVar2[1])) && (*piVar2 + iVar3 != 0)) {
        FUN_00571a90();
      }
    } while (iVar4 != 0);
  }
  return;
}

