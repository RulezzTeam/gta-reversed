/*
 * Decompiled function
 * Entry address: 0x14b4591
 * Signature: void * _calloc(size_t _Count, size_t _Size)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x14c48318, 4) | (global)
 * CALLEE: __callnewh @ 0x14b2dce | (global)
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: typedef size_t uint | typedef size_t uint
 */

/* WARNING: Removing unreachable block (ram,0x014b45b4) */
/* WARNING: Removing unreachable block (ram,0x014b45c2) */
/* WARNING: Removing unreachable block (ram,0x014b45fa) */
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
         (pvVar1 = (void *)(*(code *)0x14c48318)(0xd081c604,8,_Size_00), pvVar1 == (void *)0x0))) {
    iVar2 = __callnewh(_Size_00);
    if (iVar2 == 0) {
      return (void *)0x0;
    }
  }
  return pvVar1;
}

