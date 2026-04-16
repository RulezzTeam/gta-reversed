/*
 * Decompiled function
 * Entry address: 0x1467b7c
 * Signature: void * operator_new(uint param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __callnewh @ 0x146a201 | (global)
 * CALLEE: FUN_01467ca3 @ 0x1467ca3 | (global)
 * CALLEE: _malloc @ 0x1469bb8 | (global)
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
      FUN_01467ca3();
    }
  }
  return pvVar2;
}

