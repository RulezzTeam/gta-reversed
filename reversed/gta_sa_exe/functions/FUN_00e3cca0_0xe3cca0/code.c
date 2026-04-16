/*
 * Decompiled function
 * Entry address: 0xe3cca0
 * Signature: undefined FUN_00e3cca0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: operator_new @ 0x115cedd | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * CALLEE: _memcmp @ 0x115c5b0 | (global)
 * CALLEE: _free @ 0x115ced8 | (global)
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 */

bool FUN_00e3cca0(int *param_1)

{
  int *piVar1;
  int iVar2;
  void *_Src;
  void *_Dst;
  undefined4 uVar3;
  int in_ECX;
  bool bStack_d;
  
  if (param_1 == (int *)0x0) {
    bStack_d = false;
  }
  else {
    bStack_d = false;
    piVar1 = (int *)(**(code **)(*param_1 + 4))();
    if (piVar1 == (int *)0x0) {
      bStack_d = false;
    }
    else {
      iVar2 = (**(code **)*piVar1)();
      if (iVar2 == 1) {
        _Src = operator_new(1);
        _Dst = operator_new(1);
        if (_Src != (void *)0x0) {
          uVar3 = (**(code **)*piVar1)();
          (**(code **)**(undefined4 **)(in_ECX + 8))(_Src,uVar3);
          _memcpy(_Dst,_Src,1);
          (**(code **)(*piVar1 + 0x10))(_Src,1);
          iVar2 = _memcmp(_Src,_Dst,1);
          bStack_d = iVar2 == 0;
          _free(_Dst);
          _free(_Src);
        }
      }
    }
  }
  return bStack_d;
}

