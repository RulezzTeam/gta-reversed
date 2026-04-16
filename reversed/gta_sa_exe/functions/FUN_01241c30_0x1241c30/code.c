/*
 * Decompiled function
 * Entry address: 0x1241c30
 * Signature: undefined FUN_01241c30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012432b0 @ 0x12432b0 | (global)
 * CALLEE: FUN_01242d90 @ 0x1242d90 | (global)
 * CALLEE: FUN_0113f160 @ 0x113f160 | (global)
 * CALLEE: FUN_011696c0 @ 0x11696c0 | (global)
 * CALLEE: const_iterator::operator!= @ 0x12432d0 | const_iterator
 * CALLEE: FUN_0113f3e0 @ 0x113f3e0 | (global)
 * CALLEE: FUN_01241b50 @ 0x1241b50 | (global)
 * CALLEE: FUN_01241cd0 @ 0x1241cd0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: char | char
 */

undefined4 FUN_01241c30(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [4];
  int iStack_c;
  undefined4 uStack_8;
  
  FUN_012432b0();
  puVar2 = (undefined4 *)FUN_01242d90(auStack_10);
  uStack_8 = *puVar2;
  while( true ) {
    uVar3 = FUN_011696c0(auStack_18);
    cVar1 = const_iterator__operator__(uVar3);
    if (cVar1 == '\0') break;
    piVar4 = (int *)FUN_0113f3e0();
    iStack_c = *piVar4;
    FUN_01241b50(iStack_c);
    if (iStack_c != 0) {
      FUN_01241cd0(1);
    }
    FUN_0113f160(auStack_14,0);
  }
  return 1;
}

