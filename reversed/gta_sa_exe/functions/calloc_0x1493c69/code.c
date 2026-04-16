/*
 * Decompiled function
 * Entry address: 0x1493c69
 * Signature: void * _calloc(size_t _Count, size_t _Size)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ___sbh_alloc_block @ 0x1490f79 | (global)
 * CALLEE: ? @ (ram, 0x10011120, 4) | (global)
 * CALLEE: __callnewh @ 0x148f8a0 | (global)
 * CALLEE: _memset @ 0x148e8ac | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: typedef size_t uint | typedef size_t uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _calloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl _calloc(size_t _Count,size_t _Size)

{
  void *pvVar1;
  int iVar2;
  uint _Size_00;
  uint _Size_01;
  
  _Size_00 = _Count * _Size;
  _Size_01 = _Size_00;
  if (_Size_00 == 0) {
    _Size_01 = 1;
  }
  do {
    if (_Size_01 < 0xffffffe1) {
      if (((_DAT_10015f60 == 3) &&
          (_Size_01 = _Size_01 + 0xf & 0xfffffff0,
          _Size_00 < _DAT_10015f4c || _Size_00 - _DAT_10015f4c == 0)) &&
         (pvVar1 = (void *)___sbh_alloc_block(_Size_00), pvVar1 != (void *)0x0)) {
        _memset(pvVar1,0,_Size_00);
        return pvVar1;
      }
      pvVar1 = (void *)(*_DAT_10011120)(_DAT_10015f5c,8,_Size_01);
      if (pvVar1 != (void *)0x0) {
        return pvVar1;
      }
    }
    if (_DAT_10014a38 == 0) {
      return (void *)0x0;
    }
    iVar2 = __callnewh(_Size_01);
  } while (iVar2 != 0);
  return (void *)0x0;
}

