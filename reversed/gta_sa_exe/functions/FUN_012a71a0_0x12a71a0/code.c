/*
 * Decompiled function
 * Entry address: 0x12a71a0
 * Signature: undefined FUN_012a71a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a6cc0 @ 0x12a6cc0 | (global)
 * CALLEE: FUN_011696c0 @ 0x11696c0 | (global)
 * CALLEE: FUN_01097510 @ 0x1097510 | (global)
 * CALLEE: FUN_01021950 @ 0x1021950 | (global)
 * CALLEE: const_iterator::operator!= @ 0x12432d0 | const_iterator
 * CALLEE: FUN_00e3c090 @ 0xe3c090 | (global)
 * CALLEE: FUN_012a7220 @ 0x12a7220 | (global)
 * CALLEE: FUN_012a7810 @ 0x12a7810 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_012a71a0(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];
  int iStack_10;
  undefined1 auStack_c [4];
  undefined4 uStack_8;
  
  uStack_8 = FUN_012a6cc0();
  FUN_011696c0(auStack_c);
  while( true ) {
    uVar2 = FUN_01021950(auStack_18);
    cVar1 = const_iterator__operator__(uVar2);
    if (cVar1 == '\0') break;
    iVar3 = FUN_00e3c090();
    iStack_10 = FUN_012a7220(*(undefined4 *)(iVar3 + 4));
    if (iStack_10 != 0) {
      FUN_012a7810(iStack_10 + 8);
    }
    FUN_01097510(auStack_14,0);
  }
  return;
}

