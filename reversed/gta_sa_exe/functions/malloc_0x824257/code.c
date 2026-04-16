/*
 * Decompiled function
 * Entry address: 0x824257
 * Signature: void * _malloc(size_t _Size)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __nh_malloc @ 0x82422b | (global)
 * TYPE: void * | void
 * TYPE: typedef size_t uint | typedef size_t uint
 */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_00c9adcc);
  return pvVar1;
}

