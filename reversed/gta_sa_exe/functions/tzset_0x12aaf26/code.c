/*
 * Decompiled function
 * Entry address: 0x12aaf26
 * Signature: void __tzset(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _getenv @ 0x12ad149 | (global)
 * CALLEE: _strcmp @ 0x115ce50 | (global)
 * CALLEE: _free @ 0x115b39d | (global)
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: _malloc @ 0x115b447 | (global)
 * CALLEE: FUN_0115b460 @ 0x115b460 | (global)
 * CALLEE: _strncpy @ 0x115d310 | (global)
 * CALLEE: _atol @ 0x115d2aa | (global)
 * CALLEE: ? @ (ram, 0x15577f2, 4) | (global)
 * CALLEE: ? @ (ram, 0x155770a, 4) | (global)
 * CALLEE: ? @ (unique, 0x10000206, 4) | (global)
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: long | long
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: undefined * | undefined
 * TYPE: undefined4 | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x1535d10 | PTR_DAT_01535d10 | write | type:— | value:../../data/globals/PTR_DAT_01535d10/code.c | xrefs:../../data/globals/PTR_DAT_01535d10/references.md
 * GLOBAL: 0x1535d14 | PTR_DAT_01535d14 | write | type:— | value:../../data/globals/PTR_DAT_01535d14/code.c | xrefs:../../data/globals/PTR_DAT_01535d14/references.md
 */

/* Library Function - Single Match
    __tzset
   
   Library: Visual Studio 2003 Release */

void __cdecl __tzset(void)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  code *pcVar4;
  char *_Str1;
  int iVar5;
  size_t sVar6;
  long lVar7;
  char *_Str;
  int iStack_8;
  
  uVar3 = DAT_01422878;
  DAT_01535c70 = 0xffffffff;
  DAT_01535c64 = 0xffffffff;
  DAT_01422de4 = 0;
  _Str1 = _getenv(&DAT_0154f25c);
  if ((_Str1 == (char *)0x0) || (*_Str1 == '\0')) {
    if (DAT_01422de8 != (char *)0x0) {
      _free(DAT_01422de8);
      DAT_01422de8 = (char *)0x0;
    }
    iVar5 = (*DAT_015577f2)(&DAT_01422d38);
    pcVar4 = DAT_0155770a;
    if (iVar5 == -1) {
      return;
    }
    DAT_01535c80 = DAT_01422d38 * 0x3c;
    DAT_01422de4 = 1;
    if (DAT_01422d7e != 0) {
      DAT_01535c80 = DAT_01535c80 + DAT_01422d8c * 0x3c;
    }
    if ((DAT_01422dd2 == 0) || (DAT_01422de0 == 0)) {
      DAT_01535c84 = 0;
      DAT_01535c88 = 0;
    }
    else {
      DAT_01535c88 = (DAT_01422de0 - DAT_01422d8c) * 0x3c;
      DAT_01535c84 = 1;
    }
    iVar5 = (*DAT_0155770a)(uVar3,0,&DAT_01422d3c,0xffffffff,PTR_DAT_01535d10,0x3f,0,&iStack_8);
    if ((iVar5 == 0) || (iStack_8 != 0)) {
      *PTR_DAT_01535d10 = 0;
    }
    else {
      PTR_DAT_01535d10[0x3f] = 0;
    }
    iVar5 = (*pcVar4)(uVar3,0,&DAT_01422d90,0xffffffff,PTR_DAT_01535d14,0x3f,0,&iStack_8);
    if ((iVar5 != 0) && (iStack_8 == 0)) {
      PTR_DAT_01535d14[0x3f] = 0;
      return;
    }
  }
  else {
    if (DAT_01422de8 != (char *)0x0) {
      iVar5 = _strcmp(_Str1,DAT_01422de8);
      if (iVar5 == 0) {
        return;
      }
      if (DAT_01422de8 != (char *)0x0) {
        _free(DAT_01422de8);
      }
    }
    sVar6 = _strlen(_Str1);
    DAT_01422de8 = _malloc(sVar6 + 1);
    if (DAT_01422de8 == (char *)0x0) {
      return;
    }
    FUN_0115b460(DAT_01422de8,_Str1);
    _strncpy(PTR_DAT_01535d10,_Str1,3);
    _Str = _Str1 + 3;
    PTR_DAT_01535d10[3] = 0;
    cVar1 = *_Str;
    if (cVar1 == '-') {
      _Str = _Str1 + 4;
    }
    lVar7 = _atol(_Str);
    DAT_01535c80 = lVar7 * 0xe10;
    for (; (cVar2 = *_Str, cVar2 == '+' || (('/' < cVar2 && (cVar2 < ':')))); _Str = _Str + 1) {
    }
    if (*_Str == ':') {
      _Str = _Str + 1;
      lVar7 = _atol(_Str);
      DAT_01535c80 = DAT_01535c80 + lVar7 * 0x3c;
      for (; ('/' < *_Str && (*_Str < ':')); _Str = _Str + 1) {
      }
      if (*_Str == ':') {
        _Str = _Str + 1;
        lVar7 = _atol(_Str);
        DAT_01535c80 = DAT_01535c80 + lVar7;
        for (; ('/' < *_Str && (*_Str < ':')); _Str = _Str + 1) {
        }
      }
    }
    if (cVar1 == '-') {
      DAT_01535c80 = -DAT_01535c80;
    }
    DAT_01535c84 = (int)*_Str;
    if (DAT_01535c84 != 0) {
      _strncpy(PTR_DAT_01535d14,_Str,3);
      PTR_DAT_01535d14[3] = 0;
      return;
    }
  }
  *PTR_DAT_01535d14 = 0;
  return;
}

