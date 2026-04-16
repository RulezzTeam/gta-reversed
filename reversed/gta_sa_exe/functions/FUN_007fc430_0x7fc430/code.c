/*
 * Decompiled function
 * Entry address: 0x7fc430
 * Signature: undefined FUN_007fc430(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 */

bool FUN_007fc430(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar1 = DAT_00c97c28;
  iVar3 = 0x11;
  piVar2 = param_1;
  do {
    if (*(int *)(((int)&DAT_00c98af8 - (int)param_1) + (int)piVar2) != *piVar2) {
      piVar2 = param_1;
      piVar4 = &DAT_00c98af8;
      for (iVar3 = 0x11; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar4 = *piVar2;
        piVar2 = piVar2 + 1;
        piVar4 = piVar4 + 1;
      }
      DAT_00c9a5f4 = 0;
      iVar3 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1);
      return -1 < iVar3;
    }
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return true;
}

