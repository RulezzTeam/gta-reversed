/*
 * Decompiled function
 * Entry address: 0x4aa440
 * Signature: undefined FUN_004aa440(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0049ea50 @ 0x49ea50 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: int | int
 */

void FUN_004aa440(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,float param_6,float param_7,undefined4 param_8)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  float fStack_8;
  
  _rand();
  iVar2 = FUN_00821b40();
  iVar3 = FUN_0049ea50();
  if (((iVar3 != 0) || (0x31 < iVar2)) && ((iVar3 = FUN_0049ea50(), iVar3 != 1 || (0x18 < iVar2))))
  {
    fStack_8 = 1.0;
    if (param_6 < param_7) {
      fStack_8 = (1.0 - param_7) + param_6;
    }
    param_7 = 0.0;
    if ('\0' < *(char *)(*(int *)(in_ECX + 8) + 0x1b)) {
      do {
        piVar1 = *(int **)(*(int *)(in_ECX + 0x78) + (int)param_7 * 4);
        if ((char)piVar1[3] != '\0') {
          (**(code **)(*piVar1 + 0x14))(param_1,param_2,param_3,param_4,param_5,fStack_8,param_8);
        }
        param_7 = (float)((int)param_7 + 1);
      } while ((int)param_7 < (int)*(char *)(*(int *)(in_ECX + 8) + 0x1b));
    }
  }
  return;
}

