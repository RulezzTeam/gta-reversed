/*
 * Decompiled function
 * Entry address: 0x1244640
 * Signature: undefined FUN_01244640(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_01244640(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = (**(code **)**(undefined4 **)(in_ECX + 8))(param_1);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      *(int *)(in_ECX + 0xc) = iVar2;
      *(undefined4 *)(in_ECX + 0x10) = param_1;
      uVar1 = 1;
    }
  }
  return uVar1;
}

