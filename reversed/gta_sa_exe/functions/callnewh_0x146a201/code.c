/*
 * Decompiled function
 * Entry address: 0x146a201
 * Signature: int __callnewh(size_t _Size)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0096f974 @ 0x96f974 | (global)
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: int | int
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 2003 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  iVar1 = FUN_0096f974(_Size);
  if (iVar1 == 0) {
    return 0;
  }
  return 1;
}

