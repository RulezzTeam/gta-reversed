/*
 * Decompiled function
 * Entry address: 0x824106
 * Signature: __time32_t FID_conflict:__time32(__time32_t * _Time)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858200 | (global)
 * CALLEE: __aulldiv @ 0x823050 | (global)
 * TYPE: __time32_t * | __time32_t
 * TYPE: typedef __time32_t long | typedef __time32_t long
 * TYPE: /WinDef.h/_FILETIME
pack()
Structure _FILETIME {
   0   DWORD   4   dwLowDateTime   ""
   4   DWORD  | /WinDef.h/_FILETIME
pack()
Structure _FILETIME {
   0   DWORD   4   dwLowDateTime   ""
   4   DWORD   4   dwHighDateTime   ""
}
Length: 8 Alignment: 4
 */

/* Library Function - Multiple Matches With Different Base Names
    __time32
    _time
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release */

__time32_t __cdecl FID_conflict___time32(__time32_t *_Time)

{
  __time32_t _Var1;
  _FILETIME _Stack_c;
  
  GetSystemTimeAsFileTime(&_Stack_c);
  _Var1 = __aulldiv(_Stack_c.dwLowDateTime + 0x2ac18000,
                    _Stack_c.dwHighDateTime + 0xfe624e21 +
                    (uint)(0xd53e7fff < _Stack_c.dwLowDateTime),&DAT_00989680,0);
  if (_Time != (__time32_t *)0x0) {
    *_Time = _Var1;
  }
  return _Var1;
}

