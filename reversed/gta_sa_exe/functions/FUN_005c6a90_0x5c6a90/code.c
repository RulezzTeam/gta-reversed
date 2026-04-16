/*
 * Decompiled function
 * Entry address: 0x5c6a90
 * Signature: undefined FUN_005c6a90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005c6430 @ 0x5c6430 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int * | int
 * TYPE: char | char
 */

void FUN_005c6a90(int *param_1,char param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x20);
  param_1[0x4f] = (int)puVar1;
  *puVar1 = FUN_005c6850;
  puVar1[1] = FUN_005c69e0;
  puVar1[2] = &LAB_005c6a10;
  *(undefined1 *)((int)puVar1 + 0xd) = 0;
  FUN_005c6430();
  if (param_1[0x2b] == 0) {
    *(undefined1 *)(param_1 + 0x35) = 0;
    param_1[0x2a] = 1;
  }
  else {
    *(undefined4 *)(*param_1 + 0x14) = 0x30;
    (**(code **)*param_1)(param_1);
  }
  if ((char)param_1[0x35] != '\0') {
    *(undefined1 *)((int)param_1 + 0xb2) = 1;
  }
  if (param_2 == '\0') {
    puVar1[4] = 0;
  }
  else {
    puVar1[4] = (*(char *)((int)param_1 + 0xb2) == '\0') + 1;
  }
  puVar1[7] = 0;
  puVar1[5] = 0;
  if (*(char *)((int)param_1 + 0xb2) != '\0') {
    puVar1[6] = param_1[0x2a] << 1;
    return;
  }
  puVar1[6] = param_1[0x2a];
  return;
}

