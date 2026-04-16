/*
 * Decompiled function
 * Entry address: 0x14b02f4
 * Signature: void * __heap_alloc(size_t _Size)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x14c48318, 4) | (global)
 * TYPE: void * | void
 * TYPE: typedef size_t uint | typedef size_t uint
 */

/* WARNING: Removing unreachable block (ram,0x014b0302) */
/* WARNING: Removing unreachable block (ram,0x014b030a) */
/* Library Function - Single Match
    __heap_alloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl __heap_alloc(size_t _Size)

{
  void *pvVar1;
  
  if (_Size == 0) {
    _Size = 1;
  }
  pvVar1 = (void *)(*(code *)0x14c48318)(0xd081c604,0,_Size + 0xf & 0xfffffff0);
  return pvVar1;
}

