/*
 * Decompiled function
 * Entry address: 0x115b6ab
 * Signature: size_t _wcstombs(char * _Dest, wchar_t * _Source, size_t _MaxCount)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x155770a, 4) | (global)
 * CALLEE: ? @ (ram, 0x155764e, 4) | (global)
 * CALLEE: ? @ (unique, 0x10000186, 4) | (global)
 * CALLEE: FUN_0115f218 @ 0x115f218 | (global)
 * TYPE: int | int
 * TYPE: wchar_t * | wchar_t
 * TYPE: undefined * | undefined
 * TYPE: uint | uint
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _wcstombs
   
   Library: Visual Studio 2003 Release */

size_t __cdecl _wcstombs(char *_Dest,wchar_t *_Source,size_t _MaxCount)

{
  char cVar1;
  wchar_t wVar2;
  code *pcVar3;
  wchar_t *pwVar4;
  int iVar5;
  int iVar6;
  size_t sVar7;
  uint uVar8;
  int iStack_14;
  char acStack_10 [8];
  undefined4 uStack_8;
  
  pcVar3 = DAT_0155770a;
  sVar7 = 0;
  uStack_8 = DAT_014cafb0;
  iStack_14 = 0;
  if (_Dest == (char *)0x0) {
    if (DAT_01422868 == 0) {
      sVar7 = FUN_0115f218(_Source);
      return sVar7;
    }
    sVar7 = (*DAT_0155770a)(DAT_01422878,0,_Source,0xffffffff,0,0,0,&iStack_14);
    if ((sVar7 != 0) && (iStack_14 == 0)) {
LAB_0115b85e:
      return sVar7 - 1;
    }
  }
  else {
    if (_MaxCount == 0) {
      return 0;
    }
    if (DAT_01422868 == 0) {
      if (_MaxCount == 0) {
        return 0;
      }
      while ((ushort)*_Source < 0x100) {
        _Dest[sVar7] = (char)*_Source;
        wVar2 = *_Source;
        _Source = _Source + 1;
        if (wVar2 == L'\0') {
          return sVar7;
        }
        sVar7 = sVar7 + 1;
        if (_MaxCount <= sVar7) {
          return sVar7;
        }
      }
    }
    else if (DAT_014cafa4 == 1) {
      pwVar4 = _Source;
      sVar7 = _MaxCount;
      if (_MaxCount != 0) {
        do {
          if (*pwVar4 == L'\0') break;
          pwVar4 = pwVar4 + 1;
          sVar7 = sVar7 - 1;
        } while (sVar7 != 0);
        if ((sVar7 != 0) && (*pwVar4 == L'\0')) {
          _MaxCount = ((int)pwVar4 - (int)_Source >> 1) + 1;
        }
      }
      sVar7 = (*DAT_0155770a)(DAT_01422878,0,_Source,_MaxCount,_Dest,_MaxCount,0,&iStack_14);
      if ((sVar7 != 0) && (iStack_14 == 0)) {
        if (_Dest[sVar7 - 1] != '\0') {
          return sVar7;
        }
        goto LAB_0115b85e;
      }
    }
    else {
      iVar5 = (*DAT_0155770a)(DAT_01422878,0,_Source,0xffffffff,_Dest,_MaxCount,0,&iStack_14);
      if (iVar5 == 0) {
        if (iStack_14 == 0) {
          iVar5 = (*DAT_0155764e)();
          uVar8 = 0;
          if (iVar5 == 0x7a) {
            while( true ) {
              if (_MaxCount <= uVar8) {
                return uVar8;
              }
              iVar5 = (*pcVar3)(DAT_01422878,0,_Source,1,acStack_10,DAT_014cafa4,0,&iStack_14);
              if ((iVar5 == 0) || (iStack_14 != 0)) break;
              if (_MaxCount < iVar5 + uVar8) {
                return uVar8;
              }
              iVar6 = 0;
              if (0 < iVar5) {
                do {
                  cVar1 = acStack_10[iVar6];
                  _Dest[uVar8] = cVar1;
                  if (cVar1 == '\0') {
                    return uVar8;
                  }
                  iVar6 = iVar6 + 1;
                  uVar8 = uVar8 + 1;
                } while (iVar6 < iVar5);
              }
              _Source = _Source + 1;
            }
          }
        }
      }
      else if (iStack_14 == 0) {
        return iVar5 - 1;
      }
    }
  }
  _DAT_014227e8 = 0x2a;
  return 0xffffffff;
}

