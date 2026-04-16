/*
 * Decompiled function
 * Entry address: 0x826071
 * Signature: double _strtod(char * _Str, char * * _EndPtr)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _isspace @ 0x822802 | (global)
 * CALLEE: _strlen @ 0x826330 | (global)
 * CALLEE: FUN_0082bf62 @ 0x82bf62 | (global)
 * CALLEE: FUN_0082b181 @ 0x82b181 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: uint * | uint
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: char * | char
 * TYPE: double | double
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _strtod
   
   Library: Visual Studio 2003 Release */

double __cdecl _strtod(char *_Str,char **_EndPtr)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  size_t sVar4;
  uint *puVar5;
  undefined4 *puVar6;
  byte *_Str_00;
  int iVar7;
  undefined1 auStack_24 [24];
  double dStack_c;
  
  bVar1 = *_Str;
  _Str_00 = (byte *)_Str;
  while (iVar3 = _isspace((uint)bVar1), iVar3 != 0) {
    _Str_00 = _Str_00 + 1;
    bVar1 = *_Str_00;
  }
  iVar7 = iVar3;
  sVar4 = _strlen((char *)_Str_00);
  puVar5 = (uint *)FUN_0082bf62(auStack_24,_Str_00,sVar4,iVar3,iVar7);
  if (_EndPtr != (char **)0x0) {
    *_EndPtr = (char *)(_Str_00 + puVar5[1]);
  }
  uVar2 = *puVar5;
  if ((uVar2 & 0x240) == 0) {
    if ((uVar2 & 0x81) == 0) {
      if ((uVar2 & 0x100) == 0) {
        return *(double *)(puVar5 + 4);
      }
      dStack_c = 0.0;
    }
    else {
      dStack_c = _DAT_008e39b0;
      if (*_Str_00 == 0x2d) {
        dStack_c = -_DAT_008e39b0;
      }
    }
    puVar6 = (undefined4 *)FUN_0082b181();
    *puVar6 = 0x22;
  }
  else {
    dStack_c = 0.0;
    if (_EndPtr != (char **)0x0) {
      *_EndPtr = _Str;
    }
  }
  return dStack_c;
}

