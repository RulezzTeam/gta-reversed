/*
 * Decompiled function
 * Entry address: 0x7a6f5a
 * Signature: undefined FUN_007a6f5a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_007851ab @ 0x7851ab | (global)
 * CALLEE: FUN_00785202 @ 0x785202 | (global)
 * CALLEE: FUN_007854e4 @ 0x7854e4 | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: void * | void
 * TYPE: int[4] | int[4
 */

int FUN_007a6f5a(int *param_1,uint param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  int *in_ECX;
  uint uVar7;
  bool bVar8;
  int aiStack_28 [4];
  int aiStack_18 [4];
  int *piStack_8;
  
  uVar4 = 0;
  bVar8 = param_3 == 0;
  if (param_3 != 0) {
    piStack_8 = *(int **)(in_ECX[0x26] + 8);
    piVar2 = *(int **)(in_ECX[5] + **(int **)(in_ECX[0x26] + 0x10) * 4);
    do {
      piVar3 = *(int **)(in_ECX[5] + *piStack_8 * 4);
      if ((*piVar2 == *piVar3) && (piVar2[2] == piVar3[2])) break;
      uVar4 = uVar4 + 1;
      piStack_8 = piStack_8 + param_2;
    } while (uVar4 < param_3);
    bVar8 = uVar4 == param_3;
  }
  if (!bVar8) {
    iVar1 = *(int *)(in_ECX[0x26] + 8) + uVar4 * param_2 * 4;
    aiStack_18[0] = -1;
    aiStack_18[1] = 0xffffffff;
    aiStack_18[2] = 0xffffffff;
    uVar4 = 0;
    uVar7 = 0;
    aiStack_18[3] = 0xffffffff;
    if (param_2 != 0) {
      do {
        iVar5 = *(int *)(iVar1 + uVar4 * 4);
        uVar4 = uVar4 + 1;
        aiStack_18[*(int *)(*(int *)(in_ECX[5] + iVar5 * 4) + 0xc)] = iVar5;
      } while (uVar4 < param_2);
    }
    uVar4 = 0;
    do {
      uVar7 = uVar7 + (aiStack_18[uVar4] != -1);
      uVar4 = uVar4 + 1;
    } while (uVar4 < 4);
    iVar5 = (**(code **)(*in_ECX + 0x6c))(in_ECX[0x25],aiStack_28,4,0,0);
    if (iVar5 < 0) {
      return iVar5;
    }
    pvVar6 = operator_new(0x38);
    if (pvVar6 == (void *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_007851ab();
    }
    *param_1 = iVar5;
    if (iVar5 == 0) {
      return -0x7ff8fff2;
    }
    iVar5 = FUN_00785202(uVar7 & 0xffffff | 0x10000000,uVar7,uVar7,0);
    if (iVar5 < 0) {
      return iVar5;
    }
    iVar5 = FUN_007854e4(in_ECX[0x26]);
    if (iVar5 < 0) {
      return iVar5;
    }
    iVar5 = 0;
    uVar4 = 0;
    do {
      if (*(int *)((int)aiStack_18 + uVar4) != -1) {
        *(undefined4 *)(iVar5 + *(int *)(*param_1 + 0x10)) =
             *(undefined4 *)((int)aiStack_28 + uVar4);
        *(undefined4 *)(iVar5 + *(int *)(*param_1 + 8)) = *(undefined4 *)((int)aiStack_18 + uVar4);
        iVar5 = iVar5 + 4;
      }
      uVar4 = uVar4 + 4;
    } while (uVar4 < 0x10);
    uVar4 = 0;
    if (param_2 != 0) {
      do {
        piVar2 = (int *)(iVar1 + uVar4 * 4);
        uVar4 = uVar4 + 1;
        *piVar2 = aiStack_28[*(int *)(*(int *)(in_ECX[5] + *piVar2 * 4) + 0xc)];
      } while (uVar4 < param_2);
    }
  }
  return 0;
}

