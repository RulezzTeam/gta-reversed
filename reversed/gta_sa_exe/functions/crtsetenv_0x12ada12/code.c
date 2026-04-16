/*
 * Decompiled function
 * Entry address: 0x12ada12
 * Signature: int ___crtsetenv(char * * _POption, int _Primary)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __mbschr @ 0x12adc12 | (global)
 * CALLEE: copy_environ @ 0x12ad9b1 | (global)
 * CALLEE: ___wtomb_environ @ 0x12ad40f | (global)
 * CALLEE: _malloc @ 0x115b447 | (global)
 * CALLEE: findenv @ 0x12ad964 | (global)
 * CALLEE: _free @ 0x115b39d | (global)
 * CALLEE: _realloc @ 0x115fbea | (global)
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: FUN_0115b460 @ 0x115b460 | (global)
 * CALLEE: ? @ (ram, 0x15577ee, 4) | (global)
 * TYPE: int * | int
 * TYPE: char * * | char
 * TYPE: void * | void
 * TYPE: typedef size_t uint | typedef size_t uint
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
  if (DAT_01422814 == DAT_01422818) {
    DAT_01422814 = (int *)copy_environ();
  }
  if (DAT_01422814 == (int *)0x0) {
    if ((_Primary != 0) && (DAT_0142281c != (undefined4 *)0x0)) {
      iVar2 = ___wtomb_environ();
      if (iVar2 != 0) {
        return -1;
      }
      goto LAB_012adac7;
    }
    if (!bVar5) {
      DAT_01422814 = _malloc(4);
      if (DAT_01422814 == (int *)0x0) {
        return -1;
      }
      *DAT_01422814 = 0;
      if (DAT_0142281c == (undefined4 *)0x0) {
        DAT_0142281c = _malloc(4);
        if (DAT_0142281c == (undefined4 *)0x0) {
          return -1;
        }
        *DAT_0142281c = 0;
      }
      goto LAB_012adac7;
    }
LAB_012ada95:
    iStack_14 = 0;
  }
  else {
LAB_012adac7:
    piVar3 = DAT_01422814;
    iVar2 = findenv(_Str);
    if ((iVar2 < 0) || (*piVar3 == 0)) {
      if (bVar5) {
        _free(_Str);
        *_POption = (char *)0x0;
        goto LAB_012ada95;
      }
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      piVar3 = _realloc(DAT_01422814,iVar2 * 4 + 8);
      if (piVar3 == (int *)0x0) {
        return -1;
      }
      piVar3[iVar2] = (int)_Str;
      (piVar3 + iVar2)[1] = 0;
      *_POption = (char *)0x0;
LAB_012adb64:
      DAT_01422814 = piVar3;
    }
    else {
      piVar3 = piVar3 + iVar2;
      _free((void *)*piVar3);
      if (bVar5) {
        for (; *piVar3 != 0; piVar3 = piVar3 + 1) {
          *piVar3 = piVar3[1];
          iVar2 = iVar2 + 1;
        }
        piVar3 = _realloc(DAT_01422814,iVar2 << 2);
        if (piVar3 != (int *)0x0) goto LAB_012adb64;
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
        FUN_0115b460(_Memory,_Str);
        puVar1[(int)_Memory - (int)_Str] = '\0';
        iVar2 = (*DAT_015577ee)(_Memory,~-(uint)bVar5 &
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

