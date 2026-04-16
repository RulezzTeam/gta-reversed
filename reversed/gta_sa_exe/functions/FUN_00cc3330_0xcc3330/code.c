/*
 * Decompiled function
 * Entry address: 0xcc3330
 * Signature: undefined FUN_00cc3330(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _malloc @ 0x115b447 | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * TYPE: void * | void
 * TYPE: typedef size_t uint | typedef size_t uint
 */

void * FUN_00cc3330(void *param_1,size_t param_2)

{
  void *_Dst;
  
  if ((param_1 == (void *)0x0) || (param_2 == 0)) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = _malloc(param_2);
    if (_Dst == (void *)0x0) {
      _Dst = (void *)0x0;
    }
    else {
      _memcpy(_Dst,param_1,param_2);
    }
  }
  return _Dst;
}

