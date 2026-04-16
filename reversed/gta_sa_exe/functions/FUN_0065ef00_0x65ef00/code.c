/*
 * Decompiled function
 * Entry address: 0x65ef00
 * Signature: undefined FUN_0065ef00(void * this, int * param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005dec00 @ 0x5dec00 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: void * | void
 * TYPE: int * | int
 */

void __thiscall FUN_0065ef00(void *this,int *param_1)

{
  FUN_005dec00(1);
  (**(code **)(*param_1 + 0x5c))();
  FUN_005dec00(*(undefined4 *)((int)this + 8));
  (**(code **)(*param_1 + 0x5c))();
  return;
}

