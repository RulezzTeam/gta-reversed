/*
 * Decompiled function
 * Entry address: 0x1491968
 * Signature: int __XcptFilter(ulong _ExceptionNum, _EXCEPTION_POINTERS * _ExceptionPtr)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: ? @ (ram, 0x100110f4, 4) | (global)
 * TYPE: undefined * | undefined
 * TYPE: ulong * | ulong
 * TYPE: undefined4 * | undefined4
 * TYPE: _EXCEPTION_POINTERS * | _EXCEPTION_POINTERS
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __XcptFilter
   
   Library: Visual Studio 2003 Release */

int __cdecl __XcptFilter(ulong _ExceptionNum,_EXCEPTION_POINTERS *_ExceptionPtr)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  ulong *puVar6;
  undefined4 *puVar7;
  
  uVar4 = _DAT_10014b4c;
  puVar6 = (ulong *)&DAT_100141d0;
  do {
    if (*puVar6 == _ExceptionNum) break;
    puVar6 = puVar6 + 3;
  } while (puVar6 < &DAT_100141d0 + _DAT_10014250 * 0xc);
  if ((&DAT_100141d0 + _DAT_10014250 * 0xc <= puVar6) || (*puVar6 != _ExceptionNum)) {
    puVar6 = (ulong *)0x0;
  }
  if ((puVar6 == (ulong *)0x0) || (pcVar1 = (code *)puVar6[2], pcVar1 == (code *)0x0)) {
    iVar5 = (*_DAT_100110f4)(_ExceptionPtr);
  }
  else if (pcVar1 == (code *)0x5) {
    puVar6[2] = 0;
    iVar5 = 1;
  }
  else {
    if (pcVar1 != (code *)0x1) {
      _DAT_10014b4c = _ExceptionPtr;
      if (puVar6[1] == 8) {
        if (_DAT_10014248 < _DAT_1001424c + _DAT_10014248) {
          puVar7 = (undefined4 *)(_DAT_10014248 * 0xc + 0x100141d8);
          iVar5 = (_DAT_1001424c + _DAT_10014248) - _DAT_10014248;
          do {
            *puVar7 = 0;
            puVar7 = puVar7 + 3;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
        uVar3 = _DAT_10014254;
        uVar2 = *puVar6;
        if (uVar2 == 0xc000008e) {
          _DAT_10014254 = 0x83;
        }
        else if (uVar2 == 0xc0000090) {
          _DAT_10014254 = 0x81;
        }
        else if (uVar2 == 0xc0000091) {
          _DAT_10014254 = 0x84;
        }
        else if (uVar2 == 0xc0000093) {
          _DAT_10014254 = 0x85;
        }
        else if (uVar2 == 0xc000008d) {
          _DAT_10014254 = 0x82;
        }
        else if (uVar2 == 0xc000008f) {
          _DAT_10014254 = 0x86;
        }
        else if (uVar2 == 0xc0000092) {
          _DAT_10014254 = 0x8a;
        }
        (*pcVar1)(8,_DAT_10014254);
        _DAT_10014254 = uVar3;
      }
      else {
        puVar6[2] = 0;
        (*pcVar1)(puVar6[1]);
      }
    }
    iVar5 = -1;
    _DAT_10014b4c = (_EXCEPTION_POINTERS *)uVar4;
  }
  return iVar5;
}

