/*
 * Decompiled function
 * Entry address: 0x5cfd20
 * Signature: undefined FUN_005cfd20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005cf6d0 @ 0x5cf6d0 | (global)
 * CALLEE: FUN_005cc7d0 @ 0x5cc7d0 | (global)
 * CALLEE: FUN_005ca840 @ 0x5ca840 | (global)
 * TYPE: int * | int
 */

void FUN_005cfd20(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  param_1[1] = 0;
  if (param_2 != 0x3e) {
    *(undefined4 *)(*param_1 + 0x14) = 0xc;
    *(undefined4 *)(*param_1 + 0x18) = 0x3e;
    *(int *)(*param_1 + 0x1c) = param_2;
    (**(code **)*param_1)(param_1);
  }
  if (param_3 != 0x1b0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x15;
    *(undefined4 *)(*param_1 + 0x18) = 0x1b0;
    *(int *)(*param_1 + 0x1c) = param_3;
    (**(code **)*param_1)(param_1);
  }
  iVar4 = *param_1;
  iVar1 = param_1[3];
  piVar2 = param_1;
  for (iVar3 = 0x6c; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  *param_1 = iVar4;
  param_1[3] = iVar1;
  *(undefined1 *)(param_1 + 4) = 1;
  FUN_005cf6d0(param_1);
  param_1[2] = 0;
  param_1[6] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  piVar2 = param_1 + 0x2c;
  iVar4 = 4;
  do {
    piVar2[-4] = 0;
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  param_1[0x43] = 0;
  FUN_005cc7d0(param_1);
  FUN_005ca840(param_1);
  param_1[5] = 200;
  return;
}

