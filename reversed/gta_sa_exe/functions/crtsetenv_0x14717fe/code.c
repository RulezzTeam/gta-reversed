/*
 * Decompiled function
 * Entry address: 0x14717fe
 * Signature: int ___crtsetenv(char * * _POption, int _Primary)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __mbschr @ 0x14719fe | (global)
 * CALLEE: copy_environ @ 0x147179d | (global)
 * CALLEE: ___wtomb_environ @ 0x1471068 | (global)
 * CALLEE: _malloc @ 0x1469bb8 | (global)
 * CALLEE: findenv @ 0x1471750 | (global)
 * CALLEE: _free @ 0x1469d14 | (global)
 * CALLEE: _realloc @ 0x146e396 | (global)
 * CALLEE: _strlen @ 0x1467d0c | (global)
 * CALLEE: FUN_01467d9c @ 0x1467d9c | (global)
 * CALLEE: ? @ (const, 0x3ac81, 4) | (global)
 * TYPE: void * | void
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: int * | int
 * TYPE: char * * | char
 * TYPE: uchar * | uchar
 * TYPE: bool | bool
 */

/* Library Function - Single Match
    ___crtsetenv
   
   Library: Visual Studio 2003 Release */

int __cdecl ___crtsetenv(char **_POption,int _Primary)

{
  uchar *_Str;
  uchar *puVar1;
  int iVar2;
  int *piVar3;
  size_t sVar4;
  void *_Memory;
  bool bVar5;
  int iStack_14;
  
  iStack_14 = 0;
  if (_POption == (char **)0x0) {
    return -1;
  }
  _Str = (uchar *)*_POption;
  if (_Str == (uchar *)0x0) {
    return -1;
  }
  puVar1 = __mbschr(_Str,0x3d);
  if (puVar1 == (uchar *)0x0) {
    return -1;
  }
  if (_Str == puVar1) {
    return -1;
  }
  bVar5 = puVar1[1] == '\0';
  if (DAT_004276dc == (int *)0x8688c123) {
    DAT_004276dc = (int *)copy_environ();
  }
  if (DAT_004276dc == (int *)0x0) {
    if ((_Primary != 0) && (DAT_004276e4 != (undefined4 *)0x0)) {
      iVar2 = ___wtomb_environ();
      if (iVar2 != 0) {
        return -1;
      }
      goto LAB_014718b3;
    }
    if (!bVar5) {
      DAT_004276dc = _malloc(4);
      if (DAT_004276dc == (int *)0x0) {
        return -1;
      }
      *DAT_004276dc = 0;
      if (DAT_004276e4 == (undefined4 *)0x0) {
        DAT_004276e4 = _malloc(4);
        if (DAT_004276e4 == (undefined4 *)0x0) {
          return -1;
        }
        *DAT_004276e4 = 0;
      }
      goto LAB_014718b3;
    }
LAB_01471881:
    iStack_14 = 0;
  }
  else {
LAB_014718b3:
    piVar3 = DAT_004276dc;
    iVar2 = findenv(_Str);
    if ((iVar2 < 0) || (*piVar3 == 0)) {
      if (bVar5) {
        _free(_Str);
        *_POption = (char *)0x0;
        goto LAB_01471881;
      }
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      piVar3 = _realloc(DAT_004276dc,iVar2 * 4 + 8);
      if (piVar3 == (int *)0x0) {
        return -1;
      }
      piVar3[iVar2] = (int)_Str;
      (piVar3 + iVar2)[1] = 0;
      *_POption = (char *)0x0;
LAB_01471950:
      DAT_004276dc = piVar3;
    }
    else {
      piVar3 = piVar3 + iVar2;
      _free((void *)*piVar3);
      if (bVar5) {
        for (; *piVar3 != 0; piVar3 = piVar3 + 1) {
          *piVar3 = piVar3[1];
          iVar2 = iVar2 + 1;
        }
        piVar3 = _realloc(DAT_004276dc,iVar2 << 2);
        if (piVar3 != (int *)0x0) goto LAB_01471950;
      }
      else {
        *piVar3 = (int)_Str;
        *_POption = (char *)0x0;
      }
    }
    if (_Primary != 0) {
      sVar4 = _strlen((char *)_Str);
      _Memory = _malloc(sVar4 + 2);
      if (_Memory != (void *)0x0) {
        FUN_01467d9c(_Memory,_Str);
        puVar1[(int)_Memory - (int)_Str] = '\0';
        iVar2 = (*(code *)0x3ac81)(_Memory,~-(uint)bVar5 &
                                           (uint)(puVar1 + ((int)_Memory - (int)_Str) + 1));
        if (iVar2 == 0) {
          iStack_14 = -1;
        }
        _free(_Memory);
      }
    }
    if (bVar5) {
      _free(_Str);
    }
  }
  return iStack_14;
}

