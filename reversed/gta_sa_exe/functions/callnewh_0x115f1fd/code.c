/*
 * Decompiled function
 * Entry address: 0x115f1fd
 * Signature: int __callnewh(size_t _Size)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1422858, 4) | (global)
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: int | int
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 2003 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  if (DAT_01422858 != (code *)0x0) {
    iVar1 = (*DAT_01422858)(_Size);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}

