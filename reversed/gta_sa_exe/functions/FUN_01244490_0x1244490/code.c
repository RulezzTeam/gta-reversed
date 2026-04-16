/*
 * Decompiled function
 * Entry address: 0x1244490
 * Signature: undefined FUN_01244490(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: operator_new @ 0x115cedd | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * CALLEE: _memcmp @ 0x115c5b0 | (global)
 * CALLEE: _free @ 0x115ced8 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: bool | bool
 */

bool FUN_01244490(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint _Size;
  void *_Src;
  void *_Dst;
  undefined4 uVar4;
  int in_ECX;
  bool bStack_11;
  
  if (param_1 == (int *)0x0) {
    bStack_11 = false;
  }
  else {
    bStack_11 = false;
    piVar1 = (int *)(**(code **)(*param_1 + 4))();
    if (piVar1 == (int *)0x0) {
      bStack_11 = false;
    }
    else {
      iVar2 = (**(code **)**(undefined4 **)(in_ECX + 0x30))();
      iVar3 = (**(code **)*piVar1)();
      if (iVar2 == iVar3) {
        iVar2 = (**(code **)(**(int **)(in_ECX + 0x30) + 4))();
        iVar3 = (**(code **)(*piVar1 + 4))();
        if (iVar2 == iVar3) {
          _Size = (**(code **)*piVar1)();
          _Src = operator_new(_Size);
          if (_Src != (void *)0x0) {
            _Dst = operator_new(_Size);
            if (_Dst != (void *)0x0) {
              uVar4 = (**(code **)*piVar1)();
              (**(code **)**(undefined4 **)(in_ECX + 8))(_Src,uVar4);
              _memcpy(_Dst,_Src,_Size);
              (**(code **)(*piVar1 + 0x10))(_Src,_Size);
              (**(code **)(**(int **)(in_ECX + 0x30) + 0x10))(_Dst,_Size);
              iVar2 = _memcmp(_Src,_Dst,_Size);
              bStack_11 = iVar2 == 0;
              _free(_Dst);
            }
            _free(_Src);
          }
        }
        else {
          bStack_11 = false;
        }
      }
      else {
        bStack_11 = false;
      }
    }
  }
  return bStack_11;
}

