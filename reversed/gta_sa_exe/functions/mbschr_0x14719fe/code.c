/*
 * Decompiled function
 * Entry address: 0x14719fe
 * Signature: uchar * __mbschr(uchar * _Str, uint _Ch)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0146859c @ 0x146859c | (global)
 * TYPE: uchar * | uchar
 * TYPE: uint | uint
 * TYPE: byte * | byte
 * TYPE: ushort | ushort
 */

/* Library Function - Single Match
    __mbschr
   
   Library: Visual Studio 2003 Release */

uchar * __cdecl __mbschr(uchar *_Str,uint _Ch)

{
  byte bVar1;
  ushort uVar2;
  uchar *puVar3;
  byte *pbVar4;
  
  if (DAT_004279e8 == 0) {
    puVar3 = (uchar *)FUN_0146859c();
    return puVar3;
  }
  while( true ) {
    uVar2 = (ushort)*_Str;
    if (uVar2 == 0) break;
    if ((*(byte *)((int)&DAT_00427a00 + uVar2 + 1) & 4) == 0) {
      pbVar4 = _Str;
      if (_Ch == uVar2) break;
    }
    else {
      bVar1 = _Str[1];
      if (bVar1 == 0) {
        return (uchar *)0x0;
      }
      pbVar4 = _Str + 1;
      if (_Ch == CONCAT11(*_Str,bVar1)) {
        return _Str;
      }
    }
    _Str = pbVar4 + 1;
  }
  return (uchar *)(~-(uint)(_Ch != uVar2) & (uint)_Str);
}

