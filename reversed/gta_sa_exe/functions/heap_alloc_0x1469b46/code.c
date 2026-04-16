/*
 * Decompiled function
 * Entry address: 0x1469b46
 * Signature: void * __heap_alloc(size_t _Size)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x3, 4) | (global)
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: void * | void
 */

/* WARNING: Removing unreachable block (ram,0x01469b54) */
/* WARNING: Removing unreachable block (ram,0x01469b5c) */
/* Library Function - Single Match
    __heap_alloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl __heap_alloc(size_t _Size)

{
  void *pvVar1;
  
  if (_Size == 0) {
    _Size = 1;
  }
  pvVar1 = (void *)(*(code *)0x3)(0xc8b1c24,0,_Size + 0xf & 0xfffffff0);
  return pvVar1;
}

