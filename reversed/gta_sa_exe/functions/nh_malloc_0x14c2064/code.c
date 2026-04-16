/*
 * Decompiled function
 * Entry address: 0x14c2064
 * Signature: void * __nh_malloc(size_t _Size, int _NhFlag)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014c2090 @ 0x14c2090 | (global)
 * CALLEE: FUN_014c3e0a @ 0x14c3e0a | (global)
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
      pvVar1 = (void *)FUN_014c2090(_Size);
      if (pvVar1 != (void *)0x0) {
        return pvVar1;
      }
      if (_NhFlag == 0) {
        return (void *)0x0;
      }
      iVar2 = FUN_014c3e0a(_Size);
    } while (iVar2 != 0);
  }
  return (void *)0x0;
}

