/*
 * Decompiled function
 * Entry address: 0x115d489
 * Signature: void * _calloc(size_t _Count, size_t _Size)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ___sbh_alloc_block @ 0x115ef01 | (global)
 * CALLEE: ? @ (ram, 0x15577b2, 4) | (global)
 * CALLEE: __callnewh @ 0x115f1fd | (global)
 * CALLEE: _memset @ 0x115ae00 | (global)
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: void * | void
 */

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
      if (((DAT_01424680 == 3) &&
          (_Size_01 = _Size_01 + 0xf & 0xfffffff0,
          _Size_00 < DAT_0142466c || _Size_00 - DAT_0142466c == 0)) &&
         (pvVar1 = (void *)___sbh_alloc_block(_Size_00), pvVar1 != (void *)0x0)) {
        _memset(pvVar1,0,_Size_00);
        return pvVar1;
      }
      pvVar1 = (void *)(*DAT_015577b2)(DAT_0142467c,8,_Size_01);
      if (pvVar1 != (void *)0x0) {
        return pvVar1;
      }
    }
    if (DAT_0142285c == 0) {
      return (void *)0x0;
    }
    iVar2 = __callnewh(_Size_01);
  } while (iVar2 != 0);
  return (void *)0x0;
}

