/*
 * Decompiled function
 * Entry address: 0x145e26c
 * Signature: undefined FUN_0145e26c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145d0ac @ 0x145d0ac | (global)
 * CALLEE: FUN_0145d07c @ 0x145d07c | (global)
 * CALLEE: FUN_0145a92c @ 0x145a92c | (global)
 * CALLEE: const_iterator::operator== @ 0x145ff2c | const_iterator
 * CALLEE: const_iterator::operator!= @ 0x145fc8c | const_iterator
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_0145e26c(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined4 *puStack_440;
  undefined4 *puStack_43c;
  undefined1 auStack_438 [4];
  undefined1 auStack_434 [4];
  undefined4 *puStack_430;
  undefined1 auStack_42c [4];
  undefined1 auStack_428 [4];
  undefined4 *puStack_424;
  undefined4 uStack_420;
  undefined4 auStack_41c [256];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  iStack_c = FUN_0145d0ac(&stack0x00000004);
  iStack_8 = FUN_0145d0ac(&stack0x00000004);
  iStack_10 = iStack_c;
  while (iStack_10 != 0) {
    iStack_14 = iStack_8 % iStack_10;
    iStack_8 = iStack_10;
    iStack_10 = iStack_14;
  }
  iVar2 = FUN_0145d0ac(&stack0x00000004);
  if (iStack_8 < iVar2) {
    for (; 0 < iStack_8; iStack_8 = iStack_8 + -1) {
      FUN_0145d07c(&uStack_420,iStack_8);
      uStack_18 = uStack_420;
      puVar3 = (undefined4 *)FUN_0145a92c();
      puVar4 = auStack_41c;
      for (iVar2 = 0x100; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      puVar5 = &stack0x0000000c;
      FUN_0145d07c(auStack_428,iStack_c);
      cVar1 = const_iterator__operator__(puVar5);
      if (cVar1 == '\0') {
        puStack_43c = (undefined4 *)FUN_0145d07c(auStack_42c,iStack_c);
      }
      else {
        puStack_43c = (undefined4 *)&stack0x00000004;
      }
      puStack_424 = puStack_43c;
      uStack_1c = *puStack_43c;
      while (cVar1 = const_iterator__operator__(&uStack_420), cVar1 != '\0') {
        puVar3 = (undefined4 *)FUN_0145a92c();
        puVar4 = (undefined4 *)FUN_0145a92c();
        for (iVar2 = 0x100; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + 1;
          puVar4 = puVar4 + 1;
        }
        uStack_18 = uStack_1c;
        iVar2 = FUN_0145d0ac(&uStack_1c);
        if (iStack_c < iVar2) {
          puStack_440 = (undefined4 *)FUN_0145d07c(auStack_434,iStack_c);
        }
        else {
          iVar2 = FUN_0145d0ac(&uStack_1c);
          puStack_440 = (undefined4 *)FUN_0145d07c(auStack_438,iStack_c - iVar2);
        }
        puStack_430 = puStack_440;
        uStack_1c = *puStack_440;
      }
      puVar4 = (undefined4 *)FUN_0145a92c();
      puVar3 = auStack_41c;
      for (iVar2 = 0x100; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
    }
  }
  return;
}

