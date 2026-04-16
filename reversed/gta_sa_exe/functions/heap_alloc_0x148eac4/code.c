/*
 * Decompiled function
 * Entry address: 0x148eac4
 * Signature: void * __heap_alloc(size_t _Size)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ___sbh_alloc_block @ 0x1490f79 | (global)
 * CALLEE: ? @ (ram, 0x10011120, 4) | (global)
 * TYPE: void * | void
 * TYPE: typedef size_t uint | typedef size_t uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __heap_alloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl __heap_alloc(size_t _Size)

{
  void *pvVar1;
  
  if (((_DAT_10015f60 == 3) && (_Size <= _DAT_10015f4c)) &&
     (pvVar1 = (void *)___sbh_alloc_block(_Size), pvVar1 != (void *)0x0)) {
    return pvVar1;
  }
  if (_Size == 0) {
    _Size = 1;
  }
  if (_DAT_10015f60 != 1) {
    _Size = _Size + 0xf & 0xfffffff0;
  }
  pvVar1 = (void *)(*_DAT_10011120)(_DAT_10015f5c,0,_Size);
  return pvVar1;
}

