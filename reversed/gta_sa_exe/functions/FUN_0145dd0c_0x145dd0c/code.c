/*
 * Decompiled function
 * Entry address: 0x145dd0c
 * Signature: undefined FUN_0145dd0c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145d0ac @ 0x145d0ac | (global)
 * CALLEE: FUN_0145d07c @ 0x145d07c | (global)
 * CALLEE: FUN_0145a92c @ 0x145a92c | (global)
 * CALLEE: FUN_0145df1c @ 0x145df1c | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

void FUN_0145dd0c(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 auStack_818 [253];
  undefined4 uStack_424;
  undefined1 *puStack_420;
  undefined4 *puStack_41c;
  undefined1 auStack_410 [4];
  undefined4 auStack_40c [256];
  int iStack_c;
  int iStack_8;
  
  puStack_41c = &param_1;
  puStack_420 = (undefined1 *)0x145dd23;
  iStack_8 = FUN_0145d0ac();
  iStack_c = iStack_8 / 2;
  while (0 < iStack_c) {
    puStack_41c = (undefined4 *)(iStack_c + -1);
    puStack_420 = auStack_410;
    uStack_424 = 0x145dd53;
    iStack_c = (int)puStack_41c;
    FUN_0145d07c();
    puStack_41c = (undefined4 *)0x145dd5a;
    puVar1 = (undefined4 *)FUN_0145a92c();
    puVar3 = auStack_40c;
    for (iVar2 = 0x100; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
    puVar1 = auStack_40c;
    puVar3 = auStack_818;
    for (iVar2 = 0x100; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
    FUN_0145df1c(param_1,iStack_c,iStack_8);
  }
  return;
}

