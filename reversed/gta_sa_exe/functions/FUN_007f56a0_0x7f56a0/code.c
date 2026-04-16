/*
 * Decompiled function
 * Entry address: 0x7f56a0
 * Signature: undefined FUN_007f56a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 */

void FUN_007f56a0(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  piVar4 = DAT_00c97b7c;
  if (DAT_00c97b7c == (int *)0x0) {
    return;
  }
  while (param_1 != *piVar4) {
    piVar3 = piVar4 + 3;
    piVar4 = (int *)*piVar3;
    if ((int *)*piVar3 == (int *)0x0) {
      return;
    }
  }
  piVar3 = (int *)piVar4[1];
  do {
    piVar5 = piVar3;
    if (piVar5 == (int *)0x0) {
      piVar3 = (int *)(**(code **)(DAT_00c97b24 + 0x144))(DAT_00c97b84,0x30411);
      *piVar3 = param_4;
      piVar3[1] = param_2;
      piVar3[2] = param_3;
      iVar2 = piVar4[1];
      piVar3[4] = 0;
      piVar3[3] = iVar2;
      if (piVar4[1] != 0) {
        *(int **)(piVar4[1] + 0x10) = piVar3;
      }
      piVar4[1] = (int)piVar3;
      return;
    }
    piVar3 = (int *)piVar5[3];
  } while ((piVar5[2] != param_3) ||
          ((piVar5[1] + *piVar5 != param_4 && (param_2 + param_4 != *piVar5))));
  do {
    if (*piVar5 + piVar5[1] == param_4) {
LAB_007f5765:
      piVar5[1] = piVar5[1] + param_2;
    }
    else if (param_2 + param_4 == *piVar5) {
      *piVar5 = param_4;
      goto LAB_007f5765;
    }
    param_4 = *piVar5;
    param_2 = piVar5[1];
    piVar3 = (int *)piVar4[1];
    if ((int *)piVar4[1] == (int *)0x0) {
      return;
    }
    while ((piVar1 = piVar3 + 3, piVar3[2] != param_3 ||
           ((piVar3[1] + *piVar3 != param_4 && (param_2 + param_4 != *piVar3))))) {
      piVar3 = (int *)*piVar1;
      if ((int *)*piVar1 == (int *)0x0) {
        return;
      }
    }
    if (piVar5[4] != 0) {
      *(int *)(piVar5[4] + 0xc) = piVar5[3];
    }
    if (piVar5[3] != 0) {
      *(int *)(piVar5[3] + 0x10) = piVar5[4];
    }
    if ((int *)piVar4[1] == piVar5) {
      piVar4[1] = piVar5[3];
    }
    (**(code **)(DAT_00c97b24 + 0x148))(DAT_00c97b84,piVar5);
    piVar5 = piVar3;
  } while( true );
}

