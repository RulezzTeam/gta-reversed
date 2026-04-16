/*
 * Decompiled function
 * Entry address: 0x115b41b
 * Signature: void * __nh_malloc(size_t _Size, int _NhFlag)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __heap_alloc @ 0x115b3d5 | (global)
 * CALLEE: __callnewh @ 0x115f1fd | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: typedef size_t uint | typedef size_t uint
 */

/* Library Function - Single Match
    __nh_malloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl __nh_malloc(size_t _Size,int _NhFlag)

{
  void *pvVar1;
  int iVar2;
  
  if (_Size < 0xffffffe1) {
    do {
      pvVar1 = __heap_alloc(_Size);
      if (pvVar1 != (void *)0x0) {
        return pvVar1;
      }
      if (_NhFlag == 0) {
        return (void *)0x0;
      }
      iVar2 = __callnewh(_Size);
    } while (iVar2 != 0);
  }
  return (void *)0x0;
}

