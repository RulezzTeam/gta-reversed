/*
 * Decompiled function
 * Entry address: 0x115b3d5
 * Signature: void * __heap_alloc(size_t _Size)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ___sbh_alloc_block @ 0x115ef01 | (global)
 * CALLEE: ? @ (ram, 0x15577b2, 4) | (global)
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: void * | void
 */

/* Library Function - Single Match
    __heap_alloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl __heap_alloc(size_t _Size)

{
  void *pvVar1;
  
  if (((DAT_01424680 == 3) && (_Size <= DAT_0142466c)) &&
     (pvVar1 = (void *)___sbh_alloc_block(_Size), pvVar1 != (void *)0x0)) {
    return pvVar1;
  }
  if (_Size == 0) {
    _Size = 1;
  }
  if (DAT_01424680 != 1) {
    _Size = _Size + 0xf & 0xfffffff0;
  }
  pvVar1 = (void *)(*DAT_015577b2)(DAT_0142467c,0,_Size);
  return pvVar1;
}

