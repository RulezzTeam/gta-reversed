/*
 * Decompiled function
 * Entry address: 0x146a23b
 * Signature: _onexit_t __onexit(_onexit_t _Func)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __msize @ 0x146e4f8 | (global)
 * CALLEE: _realloc @ 0x146e396 | (global)
 * TYPE: typedef _onexit_t _onexit_t * | typedef _onexit_t _onexit_t
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: void * | void
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x427d64 | DAT_00427d64 | write | type:— | value:— | xrefs:—
 */

/* Library Function - Single Match
    __onexit
   
   Library: Visual Studio 2003 Release */

_onexit_t __cdecl __onexit(_onexit_t _Func)

{
  size_t sVar1;
  void *pvVar2;
  size_t sVar3;
  
  sVar1 = __msize(DAT_00427d68);
  if (sVar1 < (uint)((int)DAT_00427d64 + (4 - (int)DAT_00427d68))) {
    sVar3 = 0x800;
    if (sVar1 < 0x800) {
      sVar3 = sVar1;
    }
    pvVar2 = _realloc(DAT_00427d68,sVar3 + sVar1);
    if (pvVar2 == (void *)0x0) {
      pvVar2 = _realloc(DAT_00427d68,sVar1 + 0x10);
      if (pvVar2 == (void *)0x0) {
        return (_onexit_t)0x0;
      }
    }
    DAT_00427d64 = (undefined4 *)((int)pvVar2 + ((int)DAT_00427d64 - (int)DAT_00427d68 >> 2) * 4);
    DAT_00427d68 = pvVar2;
  }
  *DAT_00427d64 = _Func;
  DAT_00427d64 = DAT_00427d64 + 1;
  return _Func;
}

