/*
 * Decompiled function
 * Entry address: 0xcbf050
 * Signature: undefined FUN_00cbf050(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _malloc @ 0x115b447 | (global)
 * CALLEE: FUN_01139ca0 @ 0x1139ca0 | (global)
 * CALLEE: FUN_01139cb0 @ 0x1139cb0 | (global)
 * CALLEE: FUN_01134db0 @ 0x1134db0 | (global)
 * CALLEE: ? @ (ram, 0x155762a, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557626, 4) | (global)
 * CALLEE: ? @ (ram, 0x13018b0, 4) | (global)
 * CALLEE: _free @ 0x115b39d | (global)
 * CALLEE: ? @ (ram, 0x15576ca, 4) | (global)
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: __stricmp @ 0x12aa551 | (global)
 * CALLEE: _strrchr @ 0x115b5f0 | (global)
 * CALLEE: FUN_0115b560 @ 0x115b560 | (global)
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: int | int
 */

bool FUN_00cbf050(undefined4 param_1)

{
  void *_Memory;
  undefined4 uVar1;
  char *_Str;
  uint uVar2;
  char *_Str_00;
  size_t sVar3;
  int iVar4;
  char *_Str2;
  char *_Str1;
  bool bVar5;
  undefined4 uStack_14;
  int iStack_10;
  
  _Memory = _malloc(0x400);
  uVar1 = FUN_01139ca0(0,_Memory,0x400);
  FUN_01139cb0(uVar1);
  if (DAT_013018b0 == (code *)0x0) {
    uVar1 = FUN_01134db0(&DAT_01535d84);
    uStack_14 = (*DAT_0155762a)(uVar1);
    uVar1 = FUN_01134db0(&DAT_01535d98);
    DAT_013018b0 = (code *)(*DAT_01557626)(uStack_14,uVar1);
    if (DAT_013018b0 == (code *)0x0) {
      DAT_013018b0 = DAT_01557822;
    }
  }
  _Str = _malloc(0x400);
  uVar2 = (*DAT_013018b0)(param_1,_Str,0x400);
  if ((uVar2 != 0) && (uVar2 < 0x401)) {
    _Str_00 = _malloc(0x400);
    uVar2 = (*DAT_013018b0)(_Memory,_Str_00,0x400);
    if ((uVar2 != 0) && (uVar2 < 0x401)) {
      sVar3 = _strlen(_Str);
      for (iStack_10 = 0; iStack_10 < (int)sVar3; iStack_10 = iStack_10 + 1) {
        if (_Str[iStack_10] == '\\') {
          _Str[iStack_10] = '/';
        }
      }
      sVar3 = _strlen(_Str_00);
      for (iStack_10 = 0; iStack_10 < (int)sVar3; iStack_10 = iStack_10 + 1) {
        if (_Str_00[iStack_10] == '\\') {
          _Str_00[iStack_10] = '/';
        }
      }
      iVar4 = __stricmp(_Str,_Str_00);
      bVar5 = iVar4 == 0;
      if (!bVar5) {
        _Str2 = _strrchr(_Str_00,0x2f);
        _Str1 = _strrchr(_Str,0x2f);
        if ((((_Str2 != (char *)0x0) && (_Str1 != (char *)0x0)) &&
            (iVar4 = __stricmp(_Str1,_Str2), iVar4 == 0)) &&
           ((iVar4 = FUN_0115b560(_Str2,&DAT_01535db0), iVar4 != 0 ||
            (iVar4 = FUN_0115b560(_Str2,&DAT_01535db8), iVar4 != 0)))) {
          bVar5 = true;
        }
      }
      _free(_Str);
      _free(_Str_00);
      _free(_Memory);
      (*DAT_015576ca)(uStack_14);
      return bVar5;
    }
    _free(_Memory);
    _free(_Str);
    _free(_Str_00);
    (*DAT_015576ca)(uStack_14);
    return false;
  }
  _free(_Memory);
  _free(_Str);
  (*DAT_015576ca)(uStack_14);
  return false;
}

