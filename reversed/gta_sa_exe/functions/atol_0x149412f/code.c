/*
 * Decompiled function
 * Entry address: 0x149412f
 * Signature: long _atol(char * _Str)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __ismbcspace @ 0x1494187 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: byte * | byte
 * TYPE: char * | char
 */

/* Library Function - Single Match
    _atol
   
   Library: Visual Studio 2003 Release */

long __cdecl _atol(char *_Str)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  
  while( true ) {
    iVar1 = __ismbcspace((uint)(byte)*_Str);
    if (iVar1 == 0) break;
    _Str = _Str + 1;
  }
  uVar2 = (uint)(byte)*_Str;
  pbVar5 = (byte *)(_Str + 1);
  if ((uVar2 == 0x2d) || (uVar3 = uVar2, uVar2 == 0x2b)) {
    uVar3 = (uint)*pbVar5;
    pbVar5 = (byte *)(_Str + 2);
  }
  iVar1 = 0;
  while( true ) {
    if ((uVar3 < 0x30) || (0x39 < uVar3)) {
      iVar4 = -1;
    }
    else {
      iVar4 = uVar3 - 0x30;
    }
    if (iVar4 == -1) break;
    iVar1 = iVar4 + iVar1 * 10;
    uVar3 = (uint)*pbVar5;
    pbVar5 = pbVar5 + 1;
  }
  if (uVar2 == 0x2d) {
    iVar1 = -iVar1;
  }
  return iVar1;
}

