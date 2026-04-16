/*
 * Decompiled function
 * Entry address: 0x82119a
 * Signature: void * operator_new(uint param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __callnewh @ 0x826a57 | (global)
 * CALLEE: FUN_008212ed @ 0x8212ed | (global)
 * CALLEE: _malloc @ 0x824257 | (global)
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: int | int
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
      FUN_008212ed();
    }
  }
  return pvVar2;
}

