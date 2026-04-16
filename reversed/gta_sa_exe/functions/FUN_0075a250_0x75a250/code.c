/*
 * Decompiled function
 * Entry address: 0x75a250
 * Signature: undefined FUN_0075a250(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: byte | byte
 */

void FUN_0075a250(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  byte bVar5;
  int *piVar6;
  
  piVar3 = param_1;
  if (param_3 < 4) {
    param_1[7] = 1;
    return;
  }
  param_1[6] = 1;
  piVar6 = *(int **)(param_2 + (uint)*(byte *)(param_1 + 8) * 4);
  if (piVar6 == param_1) {
    *(int *)(param_2 + (uint)*(byte *)(param_1 + 8) * 4) = piVar6[4];
    iVar1 = *(int *)(param_2 + (uint)*(byte *)(param_1 + 8) * 4);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x14) = 0;
    }
  }
  else {
    if (param_1[4] != 0) {
      *(int *)(param_1[4] + 0x14) = param_1[5];
    }
    if (param_1[5] != 0) {
      *(int *)(param_1[5] + 0x10) = param_1[4];
    }
  }
  param_1 = (int *)0x3;
  piVar6 = piVar3;
  do {
    piVar6 = piVar6 + 1;
    piVar4 = *(int **)(*piVar6 + 4);
    if (((((piVar4 != (int *)0x0) && (piVar4 != piVar3)) && (piVar4[6] == 0)) ||
        ((piVar4 = *(int **)(*piVar6 + 8), piVar4 != (int *)0x0 && (piVar4[6] == 0)))) &&
       (piVar4 != (int *)0x0)) {
      piVar2 = *(int **)(param_2 + (uint)*(byte *)(piVar4 + 8) * 4);
      if (piVar2 == piVar4) {
        *(int *)(param_2 + (uint)*(byte *)(piVar4 + 8) * 4) = piVar2[4];
        iVar1 = *(int *)(param_2 + (uint)*(byte *)(piVar4 + 8) * 4);
        if (iVar1 != 0) {
          *(undefined4 *)(iVar1 + 0x14) = 0;
        }
      }
      else {
        if (piVar4[4] != 0) {
          *(int *)(piVar4[4] + 0x14) = piVar4[5];
        }
        if (piVar4[5] != 0) {
          *(int *)(piVar4[5] + 0x10) = piVar4[4];
        }
      }
      bVar5 = (char)piVar4[8] - 1;
      *(byte *)(piVar4 + 8) = bVar5;
      iVar1 = *(int *)(param_2 + (uint)bVar5 * 4);
      piVar4[4] = iVar1;
      if (iVar1 != 0) {
        *(int **)(iVar1 + 0x14) = piVar4;
      }
      *(int **)(param_2 + (uint)*(byte *)(piVar4 + 8) * 4) = piVar4;
      piVar4[5] = 0;
    }
    param_1 = (int *)((int)param_1 + -1);
  } while (param_1 != (int *)0x0);
  return;
}

