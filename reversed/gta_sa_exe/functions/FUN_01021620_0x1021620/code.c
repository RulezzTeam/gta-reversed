/*
 * Decompiled function
 * Entry address: 0x1021620
 * Signature: undefined FUN_01021620(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012432b0 @ 0x12432b0 | (global)
 * CALLEE: FUN_011696c0 @ 0x11696c0 | (global)
 * CALLEE: FUN_012a9b90 @ 0x12a9b90 | (global)
 * CALLEE: FUN_01021950 @ 0x1021950 | (global)
 * CALLEE: const_iterator::operator!= @ 0x12432d0 | const_iterator
 * CALLEE: FUN_012a75d0 @ 0x12a75d0 | (global)
 * CALLEE: _free @ 0x115ced8 | (global)
 * CALLEE: FUN_011696e0 @ 0x11696e0 | (global)
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 */

void FUN_01021620(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  undefined4 uStack_8;
  
  FUN_012432b0();
  puVar2 = (undefined4 *)FUN_011696c0(auStack_c);
  uStack_8 = *puVar2;
  while( true ) {
    uVar3 = FUN_01021950(auStack_14);
    cVar1 = const_iterator__operator__(uVar3);
    if (cVar1 == '\0') break;
    piVar4 = (int *)FUN_012a75d0();
    if (*piVar4 != 0) {
      puVar2 = (undefined4 *)FUN_012a75d0();
      _free((void *)*puVar2);
    }
    FUN_012a9b90(auStack_10,0);
  }
  FUN_011696e0();
  return;
}

