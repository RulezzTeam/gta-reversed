/*
 * Decompiled function
 * Entry address: 0x833de0
 * Signature: void __unlock_fhandle(int _Filehandle)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x8580e8 | (global)
 * TYPE: int | int
 */

/* Library Function - Single Match
    __unlock_fhandle
   
   Library: Visual Studio 2003 Release */

void __cdecl __unlock_fhandle(int _Filehandle)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             ((&DAT_00c9c300)[_Filehandle >> 5] + 0xc + (_Filehandle & 0x1fU) * 0x24));
  return;
}

