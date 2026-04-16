/*
 * Decompiled function
 * Entry address: 0x145e14c
 * Signature: undefined FUN_0145e14c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145d07c @ 0x145d07c | (global)
 * CALLEE: FUN_0145a92c @ 0x145a92c | (global)
 * CALLEE: FUN_0145d83c @ 0x145d83c | (global)
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 * | undefined4
 */

void FUN_0145e14c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  int iStack_8;
  
  while (iStack_8 = (param_2 + -1) / 2, param_3 < param_2) {
    puVar4 = &stack0x00000010;
    FUN_0145d07c(auStack_c,iStack_8);
    FUN_0145a92c(puVar4);
    iVar1 = FUN_0145d83c(puVar4);
    if (iVar1 == 0) break;
    FUN_0145d07c(auStack_14,iStack_8);
    puVar2 = (undefined4 *)FUN_0145a92c();
    FUN_0145d07c(auStack_10,param_2);
    puVar3 = (undefined4 *)FUN_0145a92c();
    for (iVar1 = 0x100; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    param_2 = iStack_8;
  }
  FUN_0145d07c(auStack_18,param_2);
  puVar3 = (undefined4 *)FUN_0145a92c();
  puVar2 = (undefined4 *)&stack0x00000010;
  for (iVar1 = 0x100; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}

