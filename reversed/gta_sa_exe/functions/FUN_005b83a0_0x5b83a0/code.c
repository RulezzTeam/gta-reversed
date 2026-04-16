/*
 * Decompiled function
 * Entry address: 0x5b83a0
 * Signature: undefined FUN_005b83a0(void * this, int param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x821195 | (global)
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: uint | uint
 */

void __thiscall FUN_005b83a0(void *this,int param_1)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = param_1 * 0xc;
  pvVar1 = operator_new(uVar3);
  *(void **)((int)this + 0x30) = pvVar1;
  *(int *)((int)this + 0x20) = (int)this + 0x24;
  *(int *)((int)this + 8) = (int)this + 0xc;
  *(void **)((int)this + 0x10) = this;
  *(int *)((int)this + 0x28) = (int)this + 0x18;
  for (; param_1 != 0; param_1 = param_1 + -1) {
    uVar3 = uVar3 - 0xc;
    iVar2 = *(int *)((int)this + 0x30) + uVar3;
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)((int)this + 0x20);
    *(int *)(*(int *)((int)this + 0x20) + 4) = iVar2;
    *(int *)(iVar2 + 4) = (int)this + 0x18;
    *(int *)((int)this + 0x20) = iVar2;
  }
  return;
}

