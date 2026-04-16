/*
 * Decompiled function
 * Entry address: 0x14b2dce
 * Signature: int __callnewh(size_t _Size)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x9ee9fffe, 4) | (global)
 * TYPE: int | int
 * TYPE: typedef size_t uint | typedef size_t uint
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 2003 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  iVar1 = (*(code *)0x9ee9fffe)(_Size);
  if (iVar1 == 0) {
    return 0;
  }
  return 1;
}

