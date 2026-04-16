/*
 * Decompiled function
 * Entry address: 0x145df1c
 * Signature: undefined FUN_0145df1c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145d07c @ 0x145d07c | (global)
 * CALLEE: FUN_0145a92c @ 0x145a92c | (global)
 * CALLEE: FUN_0145d83c @ 0x145d83c | (global)
 * CALLEE: FUN_0145e14c @ 0x145e14c | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

void FUN_0145df1c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 auStack_42c [252];
  undefined4 uStack_3c;
  undefined1 *puStack_38;
  undefined1 *puStack_34;
  int iStack_30;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [4];
  int iStack_c;
  int iStack_8;
  
  iStack_8 = param_2;
  while (iStack_c = param_2 * 2 + 2, iStack_c < param_3) {
    iStack_30 = param_2 * 2 + 1;
    puStack_34 = auStack_14;
    puStack_38 = (undefined1 *)0x145df5f;
    FUN_0145d07c();
    iStack_30 = 0x145df66;
    iStack_30 = FUN_0145a92c();
    puStack_34 = (undefined1 *)iStack_c;
    puStack_38 = auStack_10;
    uStack_3c = 0x145df77;
    FUN_0145d07c();
    puStack_34 = (undefined1 *)0x145df7e;
    FUN_0145a92c();
    puStack_34 = (undefined1 *)0x145df85;
    iVar1 = FUN_0145d83c();
    if (iVar1 != 0) {
      iStack_c = iStack_c + -1;
    }
    iStack_30 = iStack_c;
    puStack_34 = auStack_1c;
    puStack_38 = (undefined1 *)0x145dfa2;
    FUN_0145d07c();
    iStack_30 = 0x145dfa9;
    puVar2 = (undefined4 *)FUN_0145a92c();
    iStack_30 = param_2;
    puStack_34 = auStack_18;
    puStack_38 = (undefined1 *)0x145dfbb;
    FUN_0145d07c();
    iStack_30 = 0x145dfc2;
    puVar3 = (undefined4 *)FUN_0145a92c();
    for (iVar1 = 0x100; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    param_2 = iStack_c;
  }
  if (iStack_c == param_3) {
    iStack_30 = param_3 + -1;
    puStack_34 = auStack_24;
    puStack_38 = (undefined1 *)0x145dff1;
    FUN_0145d07c();
    iStack_30 = 0x145dff8;
    puVar2 = (undefined4 *)FUN_0145a92c();
    iStack_30 = param_2;
    puStack_34 = auStack_20;
    puStack_38 = (undefined1 *)0x145e00a;
    FUN_0145d07c();
    iStack_30 = 0x145e011;
    puVar3 = (undefined4 *)FUN_0145a92c();
    for (iVar1 = 0x100; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    param_2 = param_3 + -1;
  }
  puVar2 = (undefined4 *)&stack0x00000010;
  puVar3 = auStack_42c;
  for (iVar1 = 0x100; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0145e14c(param_1,param_2,iStack_8);
  return;
}

