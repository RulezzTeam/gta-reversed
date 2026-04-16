/*
 * Decompiled function
 * Entry address: 0x1161ffa
 * Signature: errno_t __set_errno(int _Value)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __set_errno
   
   Library: Visual Studio 2003 Release */

errno_t __cdecl __set_errno(int _Value)

{
  if (_Value == 1) {
    _DAT_014227e8 = 0x21;
  }
  else if ((1 < _Value) && (_Value < 4)) {
    _DAT_014227e8 = 0x22;
    return _Value;
  }
  return _Value;
}

