/*
 * Decompiled function
 * Entry address: 0x148dbbe
 * Signature: void * operator_new(uint param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __callnewh @ 0x148f8a0 | (global)
 * CALLEE: FUN_0148de2d @ 0x148de2d | (global)
 * CALLEE: _malloc @ 0x148eb36 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: void * | void
 */

/* Library Function - Single Match
    void * __cdecl operator new(unsigned int)
   
   Library: Visual Studio 2003 Release */

void * __cdecl operator_new(uint param_1)

{
  int iVar1;
  void *pvVar2;
  
  while( true ) {
    pvVar2 = _malloc(param_1);
    if (pvVar2 != (void *)0x0) break;
    iVar1 = __callnewh(param_1);
    if (iVar1 == 0) {
      FUN_0148de2d();
    }
  }
  return pvVar2;
}

