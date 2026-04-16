/*
 * Decompiled function
 * Entry address: 0x5c7920
 * Signature: undefined FUN_005c7920(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 */

void FUN_005c7920(int *param_1,char param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  if (param_2 != '\0') {
    *(undefined4 *)(*param_1 + 0x14) = 4;
    (**(code **)*param_1)(param_1);
  }
  puVar1 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x20);
  param_1[0x51] = (int)puVar1;
  *puVar1 = &LAB_005c76a0;
  if (*(char *)(param_1[0x55] + 8) == '\0') {
    puVar1[1] = &LAB_005c7710;
    iVar3 = 0;
    if (0 < param_1[0xf]) {
      piVar4 = (int *)(param_1[0x11] + 8);
      puVar1 = puVar1 + 2;
      do {
        uVar2 = (**(code **)(param_1[1] + 8))
                          (param_1,1,(piVar4[5] * param_1[0x36] * 8) / *piVar4,param_1[0x37]);
        *puVar1 = uVar2;
        iVar3 = iVar3 + 1;
        puVar1 = puVar1 + 1;
        piVar4 = piVar4 + 0x15;
      } while (iVar3 < param_1[0xf]);
    }
    return;
  }
  *(undefined4 *)(*param_1 + 0x14) = 0x30;
  (**(code **)*param_1)(param_1);
  return;
}

