/*
 * Decompiled function
 * Entry address: 0x1469c99
 * Signature: void * _calloc(size_t _Count, size_t _Size)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x3, 4) | (global)
 * CALLEE: __callnewh @ 0x146a201 | (global)
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: void * | void
 */

/* WARNING: Removing unreachable block (ram,0x01469cbc) */
/* WARNING: Removing unreachable block (ram,0x01469cca) */
/* WARNING: Removing unreachable block (ram,0x01469d02) */
/* Library Function - Single Match
    _calloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl _calloc(size_t _Count,size_t _Size)

{
  void *pvVar1;
  int iVar2;
  uint _Size_00;
  
  _Size_00 = _Count * _Size;
  if (_Size_00 == 0) {
    _Size_00 = 1;
  }
  while ((0xffffffe0 < _Size_00 ||
         (pvVar1 = (void *)(*(code *)0x3)(0xc8b1c24,8,_Size_00), pvVar1 == (void *)0x0))) {
    iVar2 = __callnewh(_Size_00);
    if (iVar2 == 0) {
      return (void *)0x0;
    }
  }
  return pvVar1;
}

