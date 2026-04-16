/*
 * Decompiled function
 * Entry address: 0x1469bb8
 * Signature: void * _malloc(size_t _Size)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __nh_malloc @ 0x1469b8c | (global)
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: void * | void
 */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,-0x7c990001);
  return pvVar1;
}

