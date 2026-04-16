/*
 * Decompiled function
 * Entry address: 0x74fc70
 * Signature: undefined FUN_0074fc70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (stack, 0x8, 4) | (global)
 * TYPE: int * | int
 * TYPE: undefined * | undefined
 * TYPE: undefined4 | undefined4
 */

int FUN_0074fc70(int param_1,code *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int aiStack_100 [64];
  
  iVar4 = 0;
  piVar1 = *(int **)(param_1 + 0x1c);
  do {
    if (*piVar1 < 0) {
      iVar2 = (*param_2)(piVar1,param_3);
      if (iVar2 == 0) {
        return param_1;
      }
      piVar3 = (int *)aiStack_100[iVar4];
      iVar4 = iVar4 + -1;
    }
    else {
      piVar3 = (int *)piVar1[2];
      iVar4 = iVar4 + 1;
      aiStack_100[iVar4] = piVar1[3];
    }
    piVar1 = piVar3;
  } while (-1 < iVar4);
  return param_1;
}

