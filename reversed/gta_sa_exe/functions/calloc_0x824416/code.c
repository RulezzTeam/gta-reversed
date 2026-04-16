/*
 * Decompiled function
 * Entry address: 0x824416
 * Signature: void * _calloc(size_t _Count, size_t _Size)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __lock @ 0x82adbe | (global)
 * CALLEE: ___sbh_alloc_block @ 0x82d1c2 | (global)
 * CALLEE: FUN_008244c0 @ 0x8244c0 | (global)
 * CALLEE: _memset @ 0x82d4c0 | (global)
 * CALLEE: ? @ 0x8581f8 | (global)
 * CALLEE: __callnewh @ 0x826a57 | (global)
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    _calloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl _calloc(size_t _Count,size_t _Size)

{
  int iVar1;
  uint _Size_00;
  uint dwBytes;
  void *_Dst;
  
  _Size_00 = _Count * _Size;
  dwBytes = _Size_00;
  if (_Size_00 == 0) {
    dwBytes = 1;
  }
  do {
    _Dst = (void *)0x0;
    if (dwBytes < 0xffffffe1) {
      if ((DAT_00c9c2f8 == 3) && (dwBytes = dwBytes + 0xf & 0xfffffff0, _Size_00 <= DAT_00c9c2e4)) {
        __lock(4);
        _Dst = (void *)___sbh_alloc_block(_Size_00);
        FUN_008244c0();
        if (_Dst != (void *)0x0) {
          _memset(_Dst,0,_Size_00);
          goto LAB_0082448b;
        }
      }
      else {
LAB_0082448b:
        if (_Dst != (void *)0x0) {
          return _Dst;
        }
      }
      _Dst = HeapAlloc(hHeap_00c9c2f4,8,dwBytes);
    }
    if (_Dst != (void *)0x0) {
      return _Dst;
    }
    if (DAT_00c9adcc == 0) {
      return (void *)0x0;
    }
    iVar1 = __callnewh(dwBytes);
    if (iVar1 == 0) {
      return (void *)0x0;
    }
  } while( true );
}

