/*
 * Decompiled function
 * Entry address: 0x12437a0
 * Signature: undefined FUN_012437a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: operator_new @ 0x115cedd | (global)
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_012437a0(void)

{
  uint uVar1;
  void *pvVar2;
  int in_ECX;
  
  uVar1 = (**(code **)(**(int **)(in_ECX + 0x30) + 4))();
  if (0 < (int)uVar1) {
    pvVar2 = operator_new(uVar1);
    (**(code **)**(undefined4 **)(in_ECX + 8))(pvVar2,uVar1);
    (**(code **)(**(int **)(in_ECX + 0x30) + 8))(pvVar2,uVar1);
  }
  return;
}

