/*
 * Decompiled function
 * Entry address: 0x115cd90
 * Signature: int _islower(int _C)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __isctype @ 0x1160a50 | (global)
 * TYPE: int | int
 */

/* Library Function - Single Match
    _islower
   
   Library: Visual Studio 2003 Release */

int __cdecl _islower(int _C)

{
  int iVar1;
  
  if (1 < DAT_014cafa4) {
    iVar1 = __isctype(_C,2);
    return iVar1;
  }
  return (byte)PTR_DAT_014cb0e8[_C * 2] & 2;
}

