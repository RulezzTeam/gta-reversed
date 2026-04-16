/*
 * Decompiled function
 * Entry address: 0x66ba90
 * Signature: undefined FUN_0066ba90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

uint FUN_0066ba90(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int in_ECX;
  
  if (param_2 == 0) {
    **(undefined4 **)(in_ECX + 0x1c) = 0;
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    puVar1 = (undefined4 *)(param_1 + 4);
  }
  else {
    puVar1 = (undefined4 *)(*(int *)(param_1 + 0x14) + 0x30);
  }
  *(undefined4 *)(in_ECX + 0x24) = *puVar1;
  *(undefined4 *)(in_ECX + 0x28) = puVar1[1];
  *(undefined4 *)(in_ECX + 0x2c) = puVar1[2];
  uVar2 = (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,param_2,param_3);
  uVar2 = *(uint *)(in_ECX + 0x20) ^ ((uVar2 & 0xff) << 1 ^ *(uint *)(in_ECX + 0x20)) & 2;
  *(uint *)(in_ECX + 0x20) = uVar2;
  return uVar2 >> 1 & 1;
}

