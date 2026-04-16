/*
 * Decompiled function
 * Entry address: 0x146c763
 * Signature: int __XcptFilter(ulong _ExceptionNum, _EXCEPTION_POINTERS * _ExceptionPtr)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: ? @ (const, 0x86880c04, 4) | (global)
 * TYPE: undefined * | undefined
 * TYPE: undefined4 * | undefined4
 * TYPE: ulong | ulong
 * TYPE: _EXCEPTION_POINTERS * | _EXCEPTION_POINTERS
 * TYPE: int | int
 */

/* Library Function - Single Match
    __XcptFilter
   
   Library: Visual Studio 2003 Release */

int __cdecl __XcptFilter(ulong _ExceptionNum,_EXCEPTION_POINTERS *_ExceptionPtr)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  int iVar4;
  ulong *puVar5;
  undefined *puVar6;
  undefined4 *puVar7;
  
  uVar3 = DAT_0042774c;
  puVar5 = (ulong *)0x425818;
  do {
    if (*puVar5 == _ExceptionNum) break;
    puVar5 = puVar5 + 3;
  } while (puVar5 < (ulong *)0x46705b1c);
  if (((ulong *)0x46705b1b < puVar5) || (*puVar5 != _ExceptionNum)) {
    puVar5 = (ulong *)0x0;
  }
  if ((puVar5 == (ulong *)0x0) || (pcVar1 = (code *)puVar5[2], pcVar1 == (code *)0x0)) {
    iVar4 = (*(code *)0x86880c04)(_ExceptionPtr);
  }
  else if (pcVar1 == (code *)0x5) {
    puVar5[2] = 0;
    iVar4 = 1;
  }
  else {
    if (pcVar1 != (code *)0x1) {
      DAT_0042774c = _ExceptionPtr;
      if (puVar5[1] == 8) {
        puVar7 = (undefined4 *)&DAT_466ebd9c;
        puVar6 = &DAT_00858624;
        do {
          *puVar7 = 0;
          puVar7 = puVar7 + 3;
          puVar6 = puVar6 + -1;
        } while (puVar6 != (undefined *)0x0);
        uVar2 = *puVar5;
        if (uVar2 == 0xc000008e) {
                    /* WARNING: Read-only address (ram,0x0042589c) is written */
          puRam0042589c = (undefined4 *)0x83;
        }
        else if (uVar2 == 0xc0000090) {
                    /* WARNING: Read-only address (ram,0x0042589c) is written */
          puRam0042589c = (undefined4 *)0x81;
        }
        else if (uVar2 == 0xc0000091) {
                    /* WARNING: Read-only address (ram,0x0042589c) is written */
          puRam0042589c = (undefined4 *)0x84;
        }
        else if (uVar2 == 0xc0000093) {
                    /* WARNING: Read-only address (ram,0x0042589c) is written */
          puRam0042589c = (undefined4 *)0x85;
        }
        else if (uVar2 == 0xc000008d) {
                    /* WARNING: Read-only address (ram,0x0042589c) is written */
          puRam0042589c = (undefined4 *)0x82;
        }
        else if (uVar2 == 0xc000008f) {
                    /* WARNING: Read-only address (ram,0x0042589c) is written */
          puRam0042589c = (undefined4 *)0x86;
        }
        else if (uVar2 == 0xc0000092) {
                    /* WARNING: Read-only address (ram,0x0042589c) is written */
          puRam0042589c = (undefined4 *)0x8a;
        }
        (*pcVar1)(8,&DAT_00858b50);
                    /* WARNING: Read-only address (ram,0x0042589c) is written */
        puRam0042589c = &DAT_00858b50;
      }
      else {
        puVar5[2] = 0;
        (*pcVar1)(puVar5[1]);
      }
    }
    iVar4 = -1;
    DAT_0042774c = (_EXCEPTION_POINTERS *)uVar3;
  }
  return iVar4;
}

