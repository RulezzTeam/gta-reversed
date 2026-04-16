/*
 * Decompiled function
 * Entry address: 0x12443a0
 * Signature: undefined FUN_012443a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: operator_new @ 0x115cedd | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * CALLEE: _free @ 0x115ced8 | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: void * | void
 */

void FUN_012443a0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  void *_Dst;
  int in_ECX;
  uint uStack_24;
  
  piVar1 = (int *)(**(code **)(*param_1 + 4))();
  piVar2 = (int *)(**(code **)(*param_1 + 8))();
  if ((piVar2 != (int *)0x0) && (piVar1 != (int *)0x0)) {
    iVar3 = (**(code **)*piVar1)();
    iVar4 = (**(code **)(*(int *)(in_ECX + 0x1c) + 4))();
    if (iVar4 < iVar3) {
      uStack_24 = (**(code **)*piVar1)();
    }
    else {
      uStack_24 = (**(code **)(*(int *)(in_ECX + 0x1c) + 4))();
    }
    _Dst = operator_new(uStack_24);
    if (_Dst != (void *)0x0) {
      _memcpy(_Dst,&stack0x00000008,4);
      (**(code **)(*piVar1 + 0x10))(_Dst,uStack_24);
      (**(code **)(*piVar2 + 8))(_Dst,uStack_24);
      _free(_Dst);
    }
  }
  return;
}

