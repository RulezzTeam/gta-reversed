/*
 * Decompiled function
 * Entry address: 0x5c7590
 * Signature: undefined FUN_005c7590(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005c6bf0 @ 0x5c6bf0 | (global)
 * CALLEE: FUN_005c70d0 @ 0x5c70d0 | (global)
 * CALLEE: FUN_005c7420 @ 0x5c7420 | (global)
 * TYPE: int * | int
 */

void FUN_005c7590(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1[5] != 100) {
    *(undefined4 *)(*param_1 + 0x14) = 0x14;
    *(int *)(*param_1 + 0x18) = param_1[5];
    (**(code **)*param_1)(param_1);
  }
  if (param_1[0x11] == 0) {
    iVar1 = (**(code **)param_1[1])(param_1,0,0x150);
    param_1[0x11] = iVar1;
  }
  param_1[0xe] = 8;
  FUN_005c6bf0(param_1,0,&DAT_0086b450,0x32,1);
  FUN_005c6bf0(param_1,1,&DAT_0086b350,0x32,1);
  FUN_005c70d0();
  piVar2 = param_1 + 0x22;
  iVar1 = 0x10;
  do {
    *(undefined1 *)(piVar2 + -4) = 0;
    *(undefined1 *)piVar2 = 1;
    *(undefined1 *)(piVar2 + 4) = 5;
    piVar2 = (int *)((int)piVar2 + 1);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  *(undefined1 *)((int)param_1 + 0xb1) = 0;
  *(undefined1 *)((int)param_1 + 0xb2) = 0;
  if (8 < param_1[0xe]) {
    *(undefined1 *)((int)param_1 + 0xb2) = 1;
  }
  *(undefined1 *)((int)param_1 + 0xb3) = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  *(undefined1 *)((int)param_1 + 0xc5) = 1;
  *(undefined1 *)((int)param_1 + 0xc6) = 1;
  *(undefined1 *)((int)param_1 + 199) = 0;
  *(undefined2 *)(param_1 + 0x32) = 1;
  *(undefined2 *)((int)param_1 + 0xca) = 1;
  FUN_005c7420(param_1);
  return;
}

