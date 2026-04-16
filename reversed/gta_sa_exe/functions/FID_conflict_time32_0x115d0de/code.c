/*
 * Decompiled function
 * Entry address: 0x115d0de
 * Signature: __time32_t FID_conflict:__time32(__time32_t * _Time)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x15577ba, 4) | (global)
 * CALLEE: __aulldiv @ 0x1161450 | (global)
 * TYPE: __time32_t * | __time32_t
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: typedef __time32_t long | typedef __time32_t long
 */

/* Library Function - Multiple Matches With Different Base Names
    __time32
    _time
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release */

__time32_t __cdecl FID_conflict___time32(__time32_t *_Time)

{
  __time32_t _Var1;
  uint uStack_c;
  int iStack_8;
  
  (*DAT_015577ba)(&uStack_c);
  _Var1 = __aulldiv(uStack_c + 0x2ac18000,iStack_8 + -0x19db1df + (uint)(0xd53e7fff < uStack_c),
                    &DAT_00989680,0);
  if (_Time != (__time32_t *)0x0) {
    *_Time = _Var1;
  }
  return _Var1;
}

