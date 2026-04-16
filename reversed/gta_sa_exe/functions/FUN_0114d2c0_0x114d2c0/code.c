/*
 * Decompiled function
 * Entry address: 0x114d2c0
 * Signature: undefined FUN_0114d2c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _malloc @ 0x115b447 | (global)
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * CALLEE: FUN_0114d480 @ 0x114d480 | (global)
 * CALLEE: _free @ 0x115b39d | (global)
 * TYPE: int | int
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 */

undefined4 FUN_0114d2c0(undefined4 param_1,void *param_2,size_t param_3,void *param_4,int *param_5)

{
  char cVar1;
  undefined4 uVar2;
  size_t _Size;
  undefined4 *_Dst;
  size_t _Size_00;
  void *_Dst_00;
  int iStack_28;
  int iStack_24;
  
  if ((((param_2 == (void *)0x0) && (param_3 != 0)) ||
      ((param_4 != (void *)0x0 && (param_5 == (int *)0x0)))) ||
     ((param_4 == (void *)0x0 && (param_5 != (int *)0x0)))) {
    uVar2 = 2;
  }
  else {
    _Size = param_3 + 0x10;
    _Dst = _malloc(_Size);
    if (_Dst == (undefined4 *)0x0) {
      uVar2 = 3;
    }
    else {
      _memset(_Dst,0,_Size);
      if (param_5 == (int *)0x0) {
        iStack_24 = 0;
      }
      else {
        iStack_24 = *param_5;
      }
      _Size_00 = iStack_24 + 0x90;
      _Dst_00 = _malloc(_Size_00);
      if (_Dst_00 == (void *)0x0) {
        uVar2 = 3;
      }
      else {
        _memset(_Dst_00,0,_Size_00);
        _memset(_Dst,0,_Size);
        *_Dst = param_1;
        _Dst[2] = param_3;
        if (param_5 == (int *)0x0) {
          iStack_28 = 0;
        }
        else {
          iStack_28 = *param_5;
        }
        _Dst[3] = iStack_28;
        _memcpy(_Dst + 4,param_2,param_3);
        cVar1 = FUN_0114d480(_Dst,_Size,_Dst_00,_Size_00);
        if (cVar1 == '\0') {
          _free(_Dst);
          _free(_Dst_00);
          uVar2 = 3;
        }
        else {
          uVar2 = *(undefined4 *)((int)_Dst_00 + 4);
          if (param_5 != (int *)0x0) {
            *param_5 = *(int *)((int)_Dst_00 + 0xc);
          }
          _memcpy(param_4,(void *)((int)_Dst_00 + 0x10),*(size_t *)((int)_Dst_00 + 0xc));
          _free(_Dst);
          _free(_Dst_00);
        }
      }
    }
  }
  return uVar2;
}

