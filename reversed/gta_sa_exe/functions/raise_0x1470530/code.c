/*
 * Decompiled function
 * Entry address: 0x1470530
 * Signature: int _raise(int _SigNum)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: siglookup @ 0x14704f7 | (global)
 * CALLEE: __exit @ 0x146a080 | (global)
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
  undefined *puVar4;
  int iVar5;
  code *pcVar6;
  
  iVar1 = _SigNum;
  if (_SigNum == 2) {
    pcVar6 = (code *)&DAT_000003ff;
    puVar2 = &DAT_004279cc;
  }
  else if (((_SigNum == 4) || (_SigNum == 8)) || (_SigNum == 0xb)) {
    iVar3 = siglookup();
    puVar2 = (undefined4 *)(iVar3 + 8);
    pcVar6 = (code *)*puVar2;
  }
  else if (_SigNum == 0xf) {
    pcVar6 = (code *)0x3b6;
    puVar2 = &DAT_004279d8;
  }
  else if (_SigNum == 0x15) {
    pcVar6 = (code *)0x6b0aeac1;
    puVar2 = &DAT_004279d0;
  }
  else {
    if (_SigNum != 0x16) {
      puRam0042589c = &DAT_00858b50;
      return -1;
    }
    puVar2 = &DAT_004279d4;
    pcVar6 = DAT_004279d4;
  }
  iVar3 = DAT_0042774c;
  if (pcVar6 == (code *)0x1) {
    return 0;
  }
  if (pcVar6 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((_SigNum == 8) || (_SigNum == 0xb)) || (iVar5 = _SigNum, _SigNum == 4)) {
    DAT_0042774c = 0;
    iVar5 = iVar3;
    if (_SigNum == 8) {
      _SigNum = (int)&DAT_00858b50;
                    /* WARNING: Read-only address (ram,0x0042589c) is written */
      puRam0042589c = (undefined4 *)0x8c;
      goto LAB_014705f0;
    }
LAB_0147061c:
    *puVar2 = 0;
    if (iVar1 != 8) {
      (*pcVar6)(iVar1);
      if ((iVar1 != 0xb) && (iVar1 != 4)) {
        return 0;
      }
      goto LAB_0147063f;
    }
  }
  else {
LAB_014705f0:
    if (iVar1 != 8) goto LAB_0147061c;
    puVar2 = (undefined4 *)&DAT_466ebd9c;
    puVar4 = &DAT_00858624;
    do {
      *puVar2 = 0;
      puVar2 = puVar2 + 3;
      puVar4 = puVar4 + -1;
    } while (puVar4 != (undefined *)0x0);
  }
  (*pcVar6)(8,&DAT_00858b50);
LAB_0147063f:
  if (iVar1 == 8) {
                    /* WARNING: Read-only address (ram,0x0042589c) is written */
    puRam0042589c = (undefined4 *)_SigNum;
  }
                    /* WARNING: Read-only address (ram,0x0042589c) is written */
  DAT_0042774c = iVar5;
                    /* WARNING: Read-only address (ram,0x0042589c) is written */
  return 0;
}

