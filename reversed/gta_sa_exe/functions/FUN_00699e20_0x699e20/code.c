/*
 * Decompiled function
 * Entry address: 0x699e20
 * Signature: undefined FUN_00699e20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_00699e20(void)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  iVar2 = 0;
  piVar1 = (int *)(in_ECX + 4);
  piVar4 = (int *)(in_ECX + 8);
  iVar3 = 3;
  do {
    if (piVar4[-1] != 0) {
      *piVar1 = piVar4[-1];
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 1;
    }
    if (*piVar4 != 0) {
      *piVar1 = *piVar4;
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 1;
    }
    if (piVar4[1] != 0) {
      *piVar1 = piVar4[1];
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 1;
    }
    if (piVar4[2] != 0) {
      *piVar1 = piVar4[2];
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 1;
    }
    if (piVar4[3] != 0) {
      *piVar1 = piVar4[3];
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 1;
    }
    if (piVar4[4] != 0) {
      *piVar1 = piVar4[4];
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 1;
    }
    if (piVar4[5] != 0) {
      *piVar1 = piVar4[5];
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 1;
    }
    if (piVar4[6] != 0) {
      *piVar1 = piVar4[6];
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 1;
    }
    if (piVar4[7] != 0) {
      *piVar1 = piVar4[7];
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 1;
    }
    if (piVar4[8] != 0) {
      *piVar1 = piVar4[8];
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 1;
    }
    piVar4 = piVar4 + 10;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (iVar2 < 0x1e) {
    puVar5 = (undefined4 *)(in_ECX + 4 + iVar2 * 4);
    for (iVar3 = 0x1e - iVar2; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
  }
  return;
}

