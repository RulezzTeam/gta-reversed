/*
 * Decompiled function
 * Entry address: 0x5c8e20
 * Signature: undefined FUN_005c8e20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 */

void FUN_005c8e20(int *param_1,char param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x48);
  param_1[0x62] = (int)puVar1;
  *puVar1 = &LAB_005c8b40;
  puVar1[2] = &LAB_005c8b60;
  if (param_2 != '\0') {
    *(undefined4 *)(*param_1 + 0x14) = 0x30;
    (**(code **)*param_1)(param_1);
    return;
  }
  iVar2 = (**(code **)(param_1[1] + 4))(param_1,1,0x500);
  puVar1[9] = iVar2 + 0x80;
  puVar1[10] = iVar2 + 0x100;
  puVar1[0xb] = iVar2 + 0x180;
  puVar1[0xc] = iVar2 + 0x200;
  puVar1[0xd] = iVar2 + 0x280;
  puVar1[0xe] = iVar2 + 0x300;
  puVar1[8] = iVar2;
  puVar1[0xf] = iVar2 + 0x380;
  puVar1[0x10] = iVar2 + 0x400;
  puVar1[0x11] = iVar2 + 0x480;
  puVar1[1] = &LAB_005c8e10;
  puVar1[3] = &LAB_005c8b70;
  puVar1[4] = 0;
  return;
}

