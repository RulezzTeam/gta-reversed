/*
 * Decompiled function
 * Entry address: 0x14688b8
 * Signature: int _isspace(int _C)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

/* WARNING: Removing unreachable block (ram,0x014688c1) */
/* Library Function - Single Match
    _isspace
   
   Library: Visual Studio 2003 Release */

int __cdecl _isspace(int _C)

{
  return *(byte *)(_C * 2 + 0x1ce) & 8;
}

