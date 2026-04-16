/*
 * Decompiled function
 * Entry address: 0x1241b50
 * Signature: undefined FUN_01241b50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012432b0 @ 0x12432b0 | (global)
 * CALLEE: FUN_01242b50 @ 0x1242b50 | (global)
 * CALLEE: FUN_012433a0 @ 0x12433a0 | (global)
 * CALLEE: FUN_011696c0 @ 0x11696c0 | (global)
 * CALLEE: const_iterator::operator!= @ 0x12432d0 | const_iterator
 * CALLEE: FUN_01243380 @ 0x1243380 | (global)
 * CALLEE: FUN_01241be0 @ 0x1241be0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 FUN_01241b50(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [4];
  int iStack_c;
  undefined4 uStack_8;
  
  FUN_012432b0();
  puVar2 = (undefined4 *)FUN_01242b50(auStack_10);
  uStack_8 = *puVar2;
  while( true ) {
    uVar3 = FUN_011696c0(auStack_18);
    cVar1 = const_iterator__operator__(uVar3);
    if (cVar1 == '\0') break;
    iVar4 = FUN_01243380();
    iStack_c = *(int *)(iVar4 + 4);
    if (iStack_c != 0) {
      FUN_01241be0(1);
    }
    FUN_012433a0(auStack_14,0);
  }
  return 1;
}

