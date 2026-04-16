/*
 * Decompiled function
 * Entry address: 0x810040
 * Signature: undefined FUN_00810040(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_00810040(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = (int *)(param_1 + -0x20);
  piVar1 = *(int **)(param_1 + -0x18);
  iVar2 = *(int *)(param_1 + -0x1c);
  *(undefined4 *)(param_1 + -0x10) = 0;
  piVar3 = *(int **)(*piVar4 + 4);
  if ((piVar3 == (int *)0x0) || (piVar4 < piVar3)) {
    *(int **)(*piVar4 + 4) = piVar4;
  }
  if ((piVar1 != (int *)0x0) && ((~piVar1[4] & 1U) != 0)) {
    piVar1[1] = iVar2;
    if (iVar2 != 0) {
      *(int **)(iVar2 + 8) = piVar1;
    }
    piVar1[3] = piVar1[3] + *(int *)(param_1 + -0x14) + 0x20;
    piVar4 = piVar1;
  }
  if ((iVar2 != 0) && ((~*(uint *)(iVar2 + 0x10) & 1) != 0)) {
    piVar4[1] = *(int *)(iVar2 + 4);
    if (*(int *)(iVar2 + 4) != 0) {
      *(int **)(*(int *)(iVar2 + 4) + 8) = piVar4;
    }
    piVar4[3] = piVar4[3] + *(int *)(iVar2 + 0xc) + 0x20;
  }
  return;
}

