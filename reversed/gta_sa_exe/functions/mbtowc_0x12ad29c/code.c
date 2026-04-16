/*
 * Decompiled function
 * Entry address: 0x12ad29c
 * Signature: int _mbtowc(wchar_t * _DstCh, char * _SrcCh, size_t _SrcSizeInBytes)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x15576ae, 4) | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: wchar_t * | wchar_t
 * TYPE: char * | char
 * TYPE: typedef size_t uint | typedef size_t uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _mbtowc
   
   Library: Visual Studio 2003 Release */

int __cdecl _mbtowc(wchar_t *_DstCh,char *_SrcCh,size_t _SrcSizeInBytes)

{
  byte bVar1;
  int iVar2;
  
  if ((_SrcCh != (char *)0x0) && (_SrcSizeInBytes != 0)) {
    bVar1 = *_SrcCh;
    if (bVar1 != 0) {
      if (DAT_01422868 == 0) {
        if (_DstCh != (wchar_t *)0x0) {
          *_DstCh = (ushort)bVar1;
        }
        return 1;
      }
      if ((PTR_DAT_014cb0e8[(uint)bVar1 * 2 + 1] & 0x80) == 0) {
        iVar2 = (*DAT_015576ae)(DAT_01422878,9,_SrcCh,1,_DstCh,_DstCh != (wchar_t *)0x0);
        if (iVar2 != 0) {
          return 1;
        }
      }
      else {
        if (((1 < (int)DAT_014cafa4) && ((int)DAT_014cafa4 <= (int)_SrcSizeInBytes)) &&
           (iVar2 = (*DAT_015576ae)(DAT_01422878,9,_SrcCh,DAT_014cafa4,_DstCh,
                                    _DstCh != (wchar_t *)0x0), iVar2 != 0)) {
          return DAT_014cafa4;
        }
        if ((DAT_014cafa4 <= _SrcSizeInBytes) && (_SrcCh[1] != '\0')) {
          return DAT_014cafa4;
        }
      }
      _DAT_014227e8 = 0x2a;
      return -1;
    }
    if (_DstCh != (wchar_t *)0x0) {
      *_DstCh = L'\0';
    }
  }
  return 0;
}

