/*
 * Decompiled function
 * Entry address: 0x5ccdf0
 * Signature: undefined FUN_005ccdf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_005ccdf0(int *param_1,char param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x1c);
  param_1[99] = (int)puVar2;
  *puVar2 = &LAB_005ccd70;
  puVar2[2] = 0;
  puVar2[3] = 0;
  if (*(char *)((int)param_1 + 0x4a) != '\0') {
    iVar1 = param_1[0x45];
    puVar2[4] = iVar1;
    if (param_2 != '\0') {
      *(undefined4 *)(*param_1 + 0x14) = 4;
      (**(code **)*param_1)(param_1);
      return;
    }
    uVar3 = (**(code **)(param_1[1] + 8))(param_1,1,param_1[0x19] * param_1[0x17],iVar1);
    puVar2[3] = uVar3;
  }
  return;
}

