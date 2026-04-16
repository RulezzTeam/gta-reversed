/*
 * Decompiled function
 * Entry address: 0x148f8a0
 * Signature: int __callnewh(size_t _Size)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x10014980, 4) | (global)
 * TYPE: int | int
 * TYPE: typedef size_t uint | typedef size_t uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 2003 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  if (_DAT_10014980 != (code *)0x0) {
    iVar1 = (*_DAT_10014980)(_Size);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}

