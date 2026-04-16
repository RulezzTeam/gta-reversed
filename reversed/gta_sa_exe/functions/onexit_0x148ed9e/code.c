/*
 * Decompiled function
 * Entry address: 0x148ed9e
 * Signature: _onexit_t __onexit(_onexit_t _Func)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __msize @ 0x14912e3 | (global)
 * CALLEE: _realloc @ 0x148ebbd | (global)
 * TYPE: typedef _onexit_t _onexit_t * | typedef _onexit_t _onexit_t
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: void * | void
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __onexit
   
   Library: Visual Studio 2003 Release */

_onexit_t __cdecl __onexit(_onexit_t _Func)

{
  size_t sVar1;
  void *pvVar2;
  size_t sVar3;
  
  sVar1 = __msize(_DAT_10015f6c);
  if (sVar1 < (uint)((int)_DAT_10015f68 + (4 - (int)_DAT_10015f6c))) {
    sVar3 = 0x800;
    if (sVar1 < 0x800) {
      sVar3 = sVar1;
    }
    pvVar2 = _realloc(_DAT_10015f6c,sVar3 + sVar1);
    if (pvVar2 == (void *)0x0) {
      pvVar2 = _realloc(_DAT_10015f6c,sVar1 + 0x10);
      if (pvVar2 == (void *)0x0) {
        return (_onexit_t)0x0;
      }
    }
    _DAT_10015f68 = (undefined4 *)((int)pvVar2 + ((int)_DAT_10015f68 - (int)_DAT_10015f6c >> 2) * 4)
    ;
    _DAT_10015f6c = pvVar2;
  }
  *_DAT_10015f68 = _Func;
  _DAT_10015f68 = _DAT_10015f68 + 1;
  return _Func;
}

