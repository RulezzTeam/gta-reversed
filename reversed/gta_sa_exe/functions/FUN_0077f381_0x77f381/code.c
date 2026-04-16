/*
 * Decompiled function
 * Entry address: 0x77f381
 * Signature: undefined FUN_0077f381(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * TYPE: int * | int
 * TYPE: bool | bool
 */

int FUN_0077f381(int *param_1,int *param_2)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  
  piVar3 = (int *)(in_ECX + 0x10 +
                  ((int)(((uint)*(ushort *)(param_1 + 1) * 0x1000 +
                         (uint)*(ushort *)((int)param_1 + 6)) * 0x1000 +
                        (uint)*(ushort *)(param_1 + 2)) % 0xb) * 4);
  while (*piVar3 != 0) {
    piVar1 = (int *)*piVar3;
    iVar2 = 5;
    bVar6 = true;
    piVar4 = piVar1;
    piVar5 = param_1;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar6 = *piVar4 == *piVar5;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (bVar6);
    if (bVar6) {
      iVar2 = 4;
      bVar6 = true;
      piVar4 = piVar1 + 5;
      piVar5 = param_2;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar6 = *piVar4 == *piVar5;
        piVar4 = piVar4 + 1;
        piVar5 = piVar5 + 1;
      } while (bVar6);
      if (bVar6) goto LAB_0077f3fc;
    }
    piVar3 = piVar1 + 9;
  }
  piVar1 = operator_new(0x28);
  *piVar3 = (int)piVar1;
  iVar2 = 0;
  if (piVar1 != (int *)0x0) {
    for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar1 = *param_1;
      param_1 = param_1 + 1;
      piVar1 = piVar1 + 1;
    }
    iVar2 = *piVar3;
    *(int *)(iVar2 + 0x14) = *param_2;
    *(int *)(iVar2 + 0x18) = param_2[1];
    *(int *)(iVar2 + 0x1c) = param_2[2];
    *(int *)(iVar2 + 0x20) = param_2[3];
    *(undefined4 *)(*piVar3 + 0x24) = 0;
LAB_0077f3fc:
    iVar2 = -*piVar3;
  }
  return iVar2;
}

