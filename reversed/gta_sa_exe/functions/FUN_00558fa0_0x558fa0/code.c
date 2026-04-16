/*
 * Decompiled function
 * Entry address: 0x558fa0
 * Signature: undefined FUN_00558fa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_00558fa0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  iVar3 = 0;
  iVar2 = 1;
  piVar5 = &DAT_00b78e60;
  iVar4 = 3;
  do {
    if (iVar3 < piVar5[-1]) {
      iVar2 = iVar4 + -2;
      iVar3 = piVar5[-1];
    }
    if (iVar3 < *piVar5) {
      iVar2 = iVar4 + -1;
      iVar3 = *piVar5;
    }
    if (iVar3 < piVar5[1]) {
      iVar2 = iVar4;
      iVar3 = piVar5[1];
    }
    if (iVar3 < piVar5[2]) {
      iVar2 = iVar4 + 1;
      iVar3 = piVar5[2];
    }
    if (iVar3 < piVar5[3]) {
      iVar2 = iVar4 + 2;
      iVar3 = piVar5[3];
    }
    if (iVar3 < piVar5[4]) {
      iVar2 = iVar4 + 3;
      iVar3 = piVar5[4];
    }
    iVar1 = iVar4 + 4;
    piVar5 = piVar5 + 6;
    iVar4 = iVar4 + 6;
  } while (iVar1 < 0xd);
  return iVar2;
}

