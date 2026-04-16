/*
 * Decompiled function
 * Entry address: 0x14b5ef3
 * Signature: int _raise(int _SigNum)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: siglookup @ 0x14b5eba | (global)
 * CALLEE: __exit @ 0x14b0145 | (global)
 * CALLEE: ? @ (register, 0x18, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined * | undefined
 */

/* WARNING: Removing unreachable block (ram,0x014b5fc8) */
/* WARNING: Removing unreachable block (ram,0x014b5fd4) */
/* WARNING: Removing unreachable block (ram,0x014b5fdd) */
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
    pcVar5 = (code *)0xfffe6c32;
    puVar2 = &DAT_0041c844;
  }
  else if (((_SigNum == 4) || (_SigNum == 8)) || (_SigNum == 0xb)) {
    iVar3 = siglookup();
    puVar2 = (undefined4 *)(iVar3 + 8);
    pcVar5 = (code *)*puVar2;
  }
  else if (_SigNum == 0xf) {
    pcVar5 = (code *)0x61fffe85;
    puVar2 = &DAT_0041c850;
  }
  else if (_SigNum == 0x15) {
    pcVar5 = (code *)0x6f0fe981;
    puVar2 = &DAT_0041c848;
  }
  else {
    if (_SigNum != 0x16) {
      iRam0041c0d4 = 0x8bff6a00;
      return -1;
    }
    puVar2 = &DAT_0041c84c;
    pcVar5 = DAT_0041c84c;
  }
  iVar3 = DAT_0041c6a8;
  if (pcVar5 == (code *)0x1) {
    return 0;
  }
  if (pcVar5 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((_SigNum == 8) || (_SigNum == 0xb)) || (iVar4 = _SigNum, _SigNum == 4)) {
    DAT_0041c6a8 = 0;
    iVar4 = iVar3;
    if (_SigNum == 8) {
      _SigNum = -0x74009600;
                    /* WARNING: Read-only address (ram,0x0041c0d4) is written */
      iRam0041c0d4 = 0x8c;
      goto LAB_014b5fb3;
    }
LAB_014b5fdf:
    *puVar2 = 0;
    if (iVar1 != 8) {
      (*pcVar5)(iVar1);
      if ((iVar1 != 0xb) && (iVar1 != 4)) {
        return 0;
      }
      goto LAB_014b6002;
    }
  }
  else {
LAB_014b5fb3:
    if (iVar1 != 8) goto LAB_014b5fdf;
  }
  (*pcVar5)(8,0x8bff6a00);
LAB_014b6002:
  if (iVar1 == 8) {
                    /* WARNING: Read-only address (ram,0x0041c0d4) is written */
    iRam0041c0d4 = _SigNum;
  }
                    /* WARNING: Read-only address (ram,0x0041c0d4) is written */
  DAT_0041c6a8 = iVar4;
                    /* WARNING: Read-only address (ram,0x0041c0d4) is written */
  return 0;
}

