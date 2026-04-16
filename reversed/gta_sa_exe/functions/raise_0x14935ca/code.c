/*
 * Decompiled function
 * Entry address: 0x14935ca
 * Signature: int _raise(int _SigNum)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: siglookup @ 0x1493591 | (global)
 * CALLEE: __exit @ 0x148fb67 | (global)
 * CALLEE: ? @ (register, 0x18, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined * | undefined
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _raise
   
   Library: Visual Studio 2003 Release */

int __cdecl _raise(int _SigNum)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  
  iVar1 = _SigNum;
  if (_SigNum == 2) {
    puVar2 = (undefined4 *)&DAT_10014b80;
    pcVar5 = _DAT_10014b80;
  }
  else if (((_SigNum == 4) || (_SigNum == 8)) || (_SigNum == 0xb)) {
    iVar3 = siglookup();
    puVar2 = (undefined4 *)(iVar3 + 8);
    pcVar5 = (code *)*puVar2;
  }
  else if (_SigNum == 0xf) {
    puVar2 = (undefined4 *)&DAT_10014b8c;
    pcVar5 = _DAT_10014b8c;
  }
  else if (_SigNum == 0x15) {
    puVar2 = (undefined4 *)&DAT_10014b84;
    pcVar5 = _DAT_10014b84;
  }
  else {
    if (_SigNum != 0x16) {
      return -1;
    }
    puVar2 = (undefined4 *)&DAT_10014b88;
    pcVar5 = _DAT_10014b88;
  }
  iVar3 = _DAT_10014b4c;
  if (pcVar5 == (code *)0x1) {
    return 0;
  }
  if (pcVar5 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((_SigNum == 8) || (_SigNum == 0xb)) || (iVar4 = _SigNum, _SigNum == 4)) {
    _DAT_10014b4c = 0;
    iVar4 = iVar3;
    if (_SigNum == 8) {
      _SigNum = _DAT_10014254;
      _DAT_10014254 = 0x8c;
      goto LAB_0149368a;
    }
LAB_014936b6:
    *puVar2 = 0;
    if (iVar1 != 8) {
      (*pcVar5)(iVar1);
      if ((iVar1 != 0xb) && (iVar1 != 4)) {
        return 0;
      }
      goto LAB_014936d9;
    }
  }
  else {
LAB_0149368a:
    if (iVar1 != 8) goto LAB_014936b6;
    if (_DAT_10014248 < _DAT_1001424c + _DAT_10014248) {
      puVar2 = (undefined4 *)(_DAT_10014248 * 0xc + 0x100141d8);
      iVar3 = (_DAT_1001424c + _DAT_10014248) - _DAT_10014248;
      do {
        *puVar2 = 0;
        puVar2 = puVar2 + 3;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  (*pcVar5)(8,_DAT_10014254);
LAB_014936d9:
  if (iVar1 == 8) {
    _DAT_10014254 = _SigNum;
  }
  _DAT_10014b4c = iVar4;
  return 0;
}

