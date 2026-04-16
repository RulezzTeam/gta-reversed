/*
 * Decompiled function
 * Entry address: 0x1165ad4
 * Signature: int _raise(int _SigNum)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: siglookup @ 0x1165a9b | (global)
 * CALLEE: __exit @ 0x115afcc | (global)
 * CALLEE: ? @ (register, 0x18, 4) | (global)
 * TYPE: undefined * | undefined
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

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
    puVar2 = &DAT_01422a64;
    pcVar5 = DAT_01422a64;
  }
  else if (((_SigNum == 4) || (_SigNum == 8)) || (_SigNum == 0xb)) {
    iVar3 = siglookup();
    puVar2 = (undefined4 *)(iVar3 + 8);
    pcVar5 = (code *)*puVar2;
  }
  else if (_SigNum == 0xf) {
    puVar2 = &DAT_01422a70;
    pcVar5 = DAT_01422a70;
  }
  else if (_SigNum == 0x15) {
    puVar2 = &DAT_01422a68;
    pcVar5 = DAT_01422a68;
  }
  else {
    if (_SigNum != 0x16) {
      return -1;
    }
    puVar2 = &DAT_01422a6c;
    pcVar5 = DAT_01422a6c;
  }
  iVar3 = DAT_0142289c;
  if (pcVar5 == (code *)0x1) {
    return 0;
  }
  if (pcVar5 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((_SigNum == 8) || (_SigNum == 0xb)) || (iVar4 = _SigNum, _SigNum == 4)) {
    DAT_0142289c = 0;
    iVar4 = iVar3;
    if (_SigNum == 8) {
      _SigNum = DAT_014cb0dc;
      DAT_014cb0dc = 0x8c;
      goto LAB_01165b94;
    }
LAB_01165bc0:
    *puVar2 = 0;
    if (iVar1 != 8) {
      (*pcVar5)(iVar1);
      if ((iVar1 != 0xb) && (iVar1 != 4)) {
        return 0;
      }
      goto LAB_01165be3;
    }
  }
  else {
LAB_01165b94:
    if (iVar1 != 8) goto LAB_01165bc0;
    if (DAT_014cb0d0 < DAT_014cb0d4 + DAT_014cb0d0) {
      puVar2 = (undefined4 *)(DAT_014cb0d0 * 0xc + 0x14cb060);
      iVar3 = (DAT_014cb0d4 + DAT_014cb0d0) - DAT_014cb0d0;
      do {
        *puVar2 = 0;
        puVar2 = puVar2 + 3;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  (*pcVar5)(8,DAT_014cb0dc);
LAB_01165be3:
  if (iVar1 == 8) {
    DAT_014cb0dc = _SigNum;
  }
  DAT_0142289c = iVar4;
  return 0;
}

