/*
 * Decompiled function
 * Entry address: 0x7338b0
 * Signature: undefined FUN_007338b0(void * this, int param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x821195 | (global)
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: uint | uint
 */

void __thiscall FUN_007338b0(void *this,int param_1)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = param_1 * 0x14;
  pvVar1 = operator_new(uVar3);
  *(void **)((int)this + 0x50) = pvVar1;
  *(int *)((int)this + 0x38) = (int)this + 0x3c;
  *(int *)((int)this + 0x10) = (int)this + 0x14;
  *(void **)((int)this + 0x20) = this;
  *(int *)((int)this + 0x48) = (int)this + 0x28;
  for (; param_1 != 0; param_1 = param_1 + -1) {
    uVar3 = uVar3 - 0x14;
    iVar2 = *(int *)((int)this + 0x50) + uVar3;
    *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)((int)this + 0x38);
    *(int *)(*(int *)((int)this + 0x38) + 0xc) = iVar2;
    *(int *)(iVar2 + 0xc) = (int)this + 0x28;
    *(int *)((int)this + 0x38) = iVar2;
  }
  return;
}

