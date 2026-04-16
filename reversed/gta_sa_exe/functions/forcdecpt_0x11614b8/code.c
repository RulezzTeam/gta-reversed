/*
 * Decompiled function
 * Entry address: 0x11614b8
 * Signature: void __forcdecpt(char * _Buf)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _tolower @ 0x115c403 | (global)
 * CALLEE: __isctype @ 0x1160a50 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: uint | uint
 */

/* Library Function - Single Match
    __forcdecpt
   
   Library: Visual Studio 2003 Release */

void __cdecl __forcdecpt(char *_Buf)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = _tolower((int)*_Buf);
  if (iVar3 != 0x65) {
    do {
      _Buf = _Buf + 1;
      if (DAT_014cafa4 < 2) {
        uVar4 = (byte)PTR_DAT_014cb0e8[*_Buf * 2] & 4;
      }
      else {
        uVar4 = __isctype((int)*_Buf,4);
      }
    } while (uVar4 != 0);
  }
  cVar2 = *_Buf;
  *_Buf = DAT_014cafa8;
  do {
    _Buf = _Buf + 1;
    cVar1 = *_Buf;
    *_Buf = cVar2;
    cVar2 = cVar1;
  } while (*_Buf != '\0');
  return;
}

