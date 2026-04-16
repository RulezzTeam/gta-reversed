/*
 * Decompiled function
 * Entry address: 0x1168a00
 * Signature: undefined FUN_01168a00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012432b0 @ 0x12432b0 | (global)
 * CALLEE: FUN_011696c0 @ 0x11696c0 | (global)
 * CALLEE: FUN_012a9b90 @ 0x12a9b90 | (global)
 * CALLEE: FUN_01021950 @ 0x1021950 | (global)
 * CALLEE: const_iterator::operator!= @ 0x12432d0 | const_iterator
 * CALLEE: FUN_012a75d0 @ 0x12a75d0 | (global)
 * CALLEE: FUN_01168b30 @ 0x1168b30 | (global)
 * CALLEE: FUN_011696e0 @ 0x11696e0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: void * | void
 * TYPE: int * | int
 */

void FUN_01168a00(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *in_ECX;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &LAB_012c1cf7;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *in_ECX = &PTR_FUN_01547350;
  uStack_8 = 0;
  FUN_012432b0();
  puVar2 = (undefined4 *)FUN_011696c0(auStack_18);
  uStack_14 = *puVar2;
  while( true ) {
    uVar3 = FUN_01021950(auStack_20);
    cVar1 = const_iterator__operator__(uVar3);
    if (cVar1 == '\0') break;
    piVar4 = (int *)FUN_012a75d0();
    if ((*piVar4 != 0) && (piVar4 = (int *)FUN_012a75d0(), *piVar4 != 0)) {
      FUN_01168b30(1);
    }
    FUN_012a9b90(auStack_1c,0);
  }
  FUN_011696e0();
  uStack_8 = 0xffffffff;
  if (in_ECX == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = in_ECX + 1;
  }
  FUN_011696e0(puVar2);
  ExceptionList = pvStack_10;
  return;
}

