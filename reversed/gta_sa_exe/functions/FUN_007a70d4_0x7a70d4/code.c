/*
 * Decompiled function
 * Entry address: 0x7a70d4
 * Signature: undefined FUN_007a70d4(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_007851ab @ 0x7851ab | (global)
 * CALLEE: FUN_00785202 @ 0x785202 | (global)
 * CALLEE: FUN_00784bd1 @ 0x784bd1 | (global)
 * CALLEE: FUN_007854e4 @ 0x7854e4 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: uint | uint
 */

int FUN_007a70d4(int *param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  int *in_ECX;
  int iVar4;
  undefined4 auStack_14 [4];
  
  piVar1 = param_1;
  iVar2 = (**(code **)(*in_ECX + 0x6c))
                    (in_ECX[0x25],auStack_14,*(undefined4 *)(in_ECX[0x26] + 0xc),0,0);
  if (-1 < iVar2) {
    pvVar3 = operator_new(0x38);
    if (pvVar3 == (void *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_007851ab();
    }
    *param_1 = iVar2;
    if (iVar2 == 0) {
      iVar2 = -0x7ff8fff2;
    }
    else {
      iVar2 = FUN_00785202(param_2 & 0xffffff | 0x10000000,param_2,param_2,0);
      iVar4 = *param_1;
      if (-1 < iVar2) {
        iVar2 = FUN_007854e4(in_ECX[0x26]);
        if (-1 < iVar2) {
          param_1 = (int *)0x0;
          if (param_2 != 0) {
            do {
              iVar2 = (int)param_1 * 4;
              *(undefined4 *)(iVar2 + *(int *)(*piVar1 + 8)) = auStack_14[(int)param_1];
              *(undefined4 *)(iVar2 + *(int *)(*piVar1 + 0x10)) =
                   *(undefined4 *)(iVar2 + *(int *)(in_ECX[0x26] + 0x10));
              *(undefined4 *)(iVar2 + *(int *)(in_ECX[0x26] + 0x10)) = auStack_14[(int)param_1];
              param_1 = (int *)((int)param_1 + 1);
            } while (param_1 < param_2);
          }
          return 0;
        }
        iVar4 = *param_1;
      }
      param_1 = (int *)iVar2;
      iVar2 = (int)param_1;
      if (iVar4 != 0) {
        FUN_00784bd1(1);
      }
    }
  }
  return iVar2;
}

