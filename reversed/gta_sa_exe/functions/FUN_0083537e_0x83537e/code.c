/*
 * Decompiled function
 * Entry address: 0x83537e
 * Signature: undefined FUN_0083537e(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __lock @ 0x82adbe | (global)
 * CALLEE: __getenv_lk @ 0x824046 | (global)
 * CALLEE: _strcmp @ 0x8263c0 | (global)
 * CALLEE: FUN_0082ad12 @ 0x82ad12 | (global)
 * CALLEE: _free @ 0x82413f | (global)
 * CALLEE: _strlen @ 0x826330 | (global)
 * CALLEE: _malloc @ 0x824257 | (global)
 * CALLEE: FUN_00826590 @ 0x826590 | (global)
 * CALLEE: _strncpy @ 0x821f40 | (global)
 * CALLEE: _atol @ 0x822506 | (global)
 * CALLEE: ? @ 0x858238 | (global)
 * CALLEE: ? @ 0x858150 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: typedef UINT uint | typedef UINT uint
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: long | long
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x8e3b78 | lpMultiByteStr_008e3b78 | write | type:— | value:../../data/globals/lpMultiByteStr_008e3b78/code.c | xrefs:../../data/globals/lpMultiByteStr_008e3b78/references.md
 * GLOBAL: 0x8e3b7c | lpMultiByteStr_008e3b7c | write | type:— | value:../../data/globals/lpMultiByteStr_008e3b7c/code.c | xrefs:../../data/globals/lpMultiByteStr_008e3b7c/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0083537e(void)

{
  char cVar1;
  char cVar2;
  UINT CodePage;
  char *_Str1;
  int iVar3;
  size_t sVar4;
  long lVar5;
  DWORD DVar6;
  char *_Str;
  int iStack_8;
  
  __lock(7);
  CodePage = CodePage_00c9af40;
  DAT_008e3b8c = 0xffffffff;
  DAT_008e3b80 = 0xffffffff;
  DAT_00c9b064 = 0;
  _Str1 = (char *)__getenv_lk(&DAT_0088dea0);
  if ((_Str1 == (char *)0x0) || (*_Str1 == '\0')) {
    if (DAT_00c9b068 != (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      _free(DAT_00c9b068);
    }
    FUN_0082ad12(7);
    DVar6 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_00c9afb8);
    if (DVar6 == 0xffffffff) {
      return;
    }
    _DAT_008e3ae8 = DAT_00c9afb8 * 0x3c;
    DAT_00c9b064 = 1;
    if (DAT_00c9affe != 0) {
      _DAT_008e3ae8 = _DAT_008e3ae8 + DAT_00c9b00c * 0x3c;
    }
    if ((DAT_00c9b052 == 0) || (DAT_00c9b060 == 0)) {
      DAT_008e3aec = 0;
      DAT_008e3af0 = 0;
    }
    else {
      DAT_008e3af0 = (DAT_00c9b060 - DAT_00c9b00c) * 0x3c;
      DAT_008e3aec = 1;
    }
    iVar3 = WideCharToMultiByte(CodePage,0,(LPCWSTR)&lpWideCharStr_00c9afbc,-1,
                                lpMultiByteStr_008e3b78,0x3f,(LPCSTR)0x0,&iStack_8);
    if ((iVar3 == 0) || (iStack_8 != 0)) {
      *lpMultiByteStr_008e3b78 = 0;
    }
    else {
      lpMultiByteStr_008e3b78[0x3f] = 0;
    }
    iVar3 = WideCharToMultiByte(CodePage,0,(LPCWSTR)&lpWideCharStr_00c9b010,-1,
                                lpMultiByteStr_008e3b7c,0x3f,(LPCSTR)0x0,&iStack_8);
    if ((iVar3 != 0) && (iStack_8 == 0)) {
      lpMultiByteStr_008e3b7c[0x3f] = 0;
      return;
    }
LAB_008355e3:
    *lpMultiByteStr_008e3b7c = 0;
  }
  else {
    if (DAT_00c9b068 == (char *)0x0) {
LAB_008353fe:
      sVar4 = _strlen(_Str1);
      DAT_00c9b068 = _malloc(sVar4 + 1);
      if (DAT_00c9b068 != (char *)0x0) {
        FUN_00826590(DAT_00c9b068,_Str1);
        FUN_0082ad12(7);
        _strncpy(lpMultiByteStr_008e3b78,_Str1,3);
        _Str = _Str1 + 3;
        lpMultiByteStr_008e3b78[3] = 0;
        cVar1 = *_Str;
        if (cVar1 == '-') {
          _Str = _Str1 + 4;
        }
        lVar5 = _atol(_Str);
        _DAT_008e3ae8 = lVar5 * 0xe10;
        for (; (cVar2 = *_Str, cVar2 == '+' || (('/' < cVar2 && (cVar2 < ':')))); _Str = _Str + 1) {
        }
        if (*_Str == ':') {
          _Str = _Str + 1;
          lVar5 = _atol(_Str);
          _DAT_008e3ae8 = _DAT_008e3ae8 + lVar5 * 0x3c;
          for (; ('/' < *_Str && (*_Str < ':')); _Str = _Str + 1) {
          }
          if (*_Str == ':') {
            _Str = _Str + 1;
            lVar5 = _atol(_Str);
            _DAT_008e3ae8 = _DAT_008e3ae8 + lVar5;
            for (; ('/' < *_Str && (*_Str < ':')); _Str = _Str + 1) {
            }
          }
        }
        if (cVar1 == '-') {
          _DAT_008e3ae8 = -_DAT_008e3ae8;
        }
        DAT_008e3aec = (int)*_Str;
        if (DAT_008e3aec != 0) {
          _strncpy(lpMultiByteStr_008e3b7c,_Str,3);
          lpMultiByteStr_008e3b7c[3] = 0;
          return;
        }
        goto LAB_008355e3;
      }
    }
    else {
      iVar3 = _strcmp(_Str1,DAT_00c9b068);
      if (iVar3 != 0) {
        if (DAT_00c9b068 != (char *)0x0) {
                    /* WARNING: Subroutine does not return */
          _free(DAT_00c9b068);
        }
        goto LAB_008353fe;
      }
    }
    FUN_0082ad12(7);
  }
  return;
}

