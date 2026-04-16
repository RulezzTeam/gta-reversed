/*
 * Decompiled function
 * Entry address: 0x14b2f99
 * Signature: int __XcptFilter(ulong _ExceptionNum, _EXCEPTION_POINTERS * _ExceptionPtr)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: ? @ (const, 0x90909090, 4) | (global)
 * TYPE: undefined * | undefined
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: _EXCEPTION_POINTERS * | _EXCEPTION_POINTERS
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Removing unreachable block (ram,0x014b302e) */
/* WARNING: Removing unreachable block (ram,0x014b303a) */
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
  
  uVar3 = DAT_0041c6a8;
  puVar5 = &SUB_0041c050;
  do {
    if (*puVar5 == _ExceptionNum) break;
    puVar5 = puVar5 + 3;
  } while (puVar5 < (ulong *)0x8738f30);
  if (((ulong *)0x8738f2f < puVar5) || (*puVar5 != _ExceptionNum)) {
    puVar5 = (ulong *)0x0;
  }
  if ((puVar5 == (ulong *)0x0) || (pcVar1 = (code *)puVar5[2], pcVar1 == (code *)0x0)) {
    iVar4 = (*(code *)0x90909090)(_ExceptionPtr);
  }
  else if (pcVar1 == (code *)0x5) {
    puVar5[2] = 0;
    iVar4 = 1;
  }
  else {
    if (pcVar1 != (code *)0x1) {
      DAT_0041c6a8 = _ExceptionPtr;
      if (puVar5[1] == 8) {
        uVar2 = *puVar5;
        if (uVar2 == 0xc000008e) {
                    /* WARNING: Read-only address (ram,0x0041c0d4) is written */
          uRam0041c0d4 = 0x83;
        }
        else if (uVar2 == 0xc0000090) {
                    /* WARNING: Read-only address (ram,0x0041c0d4) is written */
          uRam0041c0d4 = 0x81;
        }
        else if (uVar2 == 0xc0000091) {
                    /* WARNING: Read-only address (ram,0x0041c0d4) is written */
          uRam0041c0d4 = 0x84;
        }
        else if (uVar2 == 0xc0000093) {
                    /* WARNING: Read-only address (ram,0x0041c0d4) is written */
          uRam0041c0d4 = 0x85;
        }
        else if (uVar2 == 0xc000008d) {
                    /* WARNING: Read-only address (ram,0x0041c0d4) is written */
          uRam0041c0d4 = 0x82;
        }
        else if (uVar2 == 0xc000008f) {
                    /* WARNING: Read-only address (ram,0x0041c0d4) is written */
          uRam0041c0d4 = 0x86;
        }
        else if (uVar2 == 0xc0000092) {
                    /* WARNING: Read-only address (ram,0x0041c0d4) is written */
          uRam0041c0d4 = 0x8a;
        }
        (*pcVar1)(8,0x8bff6a00);
                    /* WARNING: Read-only address (ram,0x0041c0d4) is written */
        uRam0041c0d4 = 0x8bff6a00;
      }
      else {
        puVar5[2] = 0;
        (*pcVar1)(puVar5[1]);
      }
    }
    iVar4 = -1;
    DAT_0041c6a8 = (_EXCEPTION_POINTERS *)uVar3;
  }
  return iVar4;
}

