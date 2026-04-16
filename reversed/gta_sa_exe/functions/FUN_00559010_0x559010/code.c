/*
 * Decompiled function
 * Entry address: 0x559010
 * Signature: undefined FUN_00559010(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_00559010(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  iVar2 = 1;
  piVar5 = &DAT_00b78e60;
  iVar3 = DAT_00b78e5c;
  iVar4 = 3;
  do {
    if (piVar5[-1] < iVar3) {
      iVar2 = iVar4 + -2;
      iVar3 = piVar5[-1];
    }
    if (*piVar5 < iVar3) {
      iVar2 = iVar4 + -1;
      iVar3 = *piVar5;
    }
    if (piVar5[1] < iVar3) {
      iVar2 = iVar4;
      iVar3 = piVar5[1];
    }
    if (piVar5[2] < iVar3) {
      iVar2 = iVar4 + 1;
      iVar3 = piVar5[2];
    }
    if (piVar5[3] < iVar3) {
      iVar2 = iVar4 + 2;
      iVar3 = piVar5[3];
    }
    if (piVar5[4] < iVar3) {
      iVar2 = iVar4 + 3;
      iVar3 = piVar5[4];
    }
    iVar1 = iVar4 + 4;
    piVar5 = piVar5 + 6;
    iVar4 = iVar4 + 6;
  } while (iVar1 < 0xd);
  return iVar2;
}

