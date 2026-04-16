/*
 * Decompiled function
 * Entry address: 0x12ab709
 * Signature: undefined write_char(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _fputwc @ 0x12ad1ca | (global)
 * TYPE: int * | int
 * TYPE: FILE * | FILE
 * TYPE: typedef wint_t ushort | typedef wint_t ushort
 * TYPE: wchar_t | wchar_t
 */

/* Library Function - Single Match
    _write_char
   
   Library: Visual Studio 2003 Release */

void __cdecl write_char(wchar_t param_1)

{
  wint_t wVar1;
  FILE *in_EAX;
  int *unaff_ESI;
  
  if (((in_EAX->_flag & 0x40) == 0) || (in_EAX->_base != (char *)0x0)) {
    wVar1 = _fputwc(param_1,in_EAX);
    if (wVar1 == 0xffff) {
      *unaff_ESI = -1;
      return;
    }
  }
  *unaff_ESI = *unaff_ESI + 1;
  return;
}

