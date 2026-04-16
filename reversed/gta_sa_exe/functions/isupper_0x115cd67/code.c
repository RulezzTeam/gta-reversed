/*
 * Decompiled function
 * Entry address: 0x115cd67
 * Signature: int _isupper(int _C)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __isctype @ 0x1160a50 | (global)
 * TYPE: int | int
 */

/* Library Function - Single Match
    _isupper
   
   Library: Visual Studio 2003 Release */

int __cdecl _isupper(int _C)

{
  int iVar1;
  
  if (1 < DAT_014cafa4) {
    iVar1 = __isctype(_C,1);
    return iVar1;
  }
  return (byte)PTR_DAT_014cb0e8[_C * 2] & 1;
}

