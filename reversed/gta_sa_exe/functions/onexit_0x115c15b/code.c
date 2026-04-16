/*
 * Decompiled function
 * Entry address: 0x115c15b
 * Signature: _onexit_t __onexit(_onexit_t _Func)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __msize @ 0x115fd4c | (global)
 * CALLEE: _realloc @ 0x115fbea | (global)
 * TYPE: typedef _onexit_t _onexit_t * | typedef _onexit_t _onexit_t
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: void * | void
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x14256ac | DAT_014256ac | write | type:— | value:../../data/globals/DAT_014256ac/code.c | xrefs:../../data/globals/DAT_014256ac/references.md
 */

/* Library Function - Single Match
    __onexit
   
   Library: Visual Studio 2003 Release */

_onexit_t __cdecl __onexit(_onexit_t _Func)

{
  size_t sVar1;
  void *pvVar2;
  size_t sVar3;
  
  sVar1 = __msize(DAT_014256b0);
  if (sVar1 < (uint)((int)DAT_014256ac + (4 - (int)DAT_014256b0))) {
    sVar3 = 0x800;
    if (sVar1 < 0x800) {
      sVar3 = sVar1;
    }
    pvVar2 = _realloc(DAT_014256b0,sVar3 + sVar1);
    if (pvVar2 == (void *)0x0) {
      pvVar2 = _realloc(DAT_014256b0,sVar1 + 0x10);
      if (pvVar2 == (void *)0x0) {
        return (_onexit_t)0x0;
      }
    }
    DAT_014256ac = (undefined4 *)((int)pvVar2 + ((int)DAT_014256ac - (int)DAT_014256b0 >> 2) * 4);
    DAT_014256b0 = pvVar2;
  }
  *DAT_014256ac = _Func;
  DAT_014256ac = DAT_014256ac + 1;
  return _Func;
}

