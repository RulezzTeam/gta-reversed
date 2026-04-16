/*
 * Decompiled function
 * Entry address: 0xe3c930
 * Signature: undefined FUN_00e3c930(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: operator_new @ 0x115cedd | (global)
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: int | int
 */

void FUN_00e3c930(void)

{
  uint uVar1;
  void *pvVar2;
  int in_ECX;
  
  uVar1 = (**(code **)(**(int **)(in_ECX + 0x28) + 4))();
  if (0 < (int)uVar1) {
    pvVar2 = operator_new(uVar1);
    (**(code **)**(undefined4 **)(in_ECX + 8))(pvVar2,uVar1);
    (**(code **)(**(int **)(in_ECX + 0x28) + 8))(pvVar2,uVar1);
  }
  return;
}

