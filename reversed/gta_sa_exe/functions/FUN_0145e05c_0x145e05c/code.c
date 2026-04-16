/*
 * Decompiled function
 * Entry address: 0x145e05c
 * Signature: undefined FUN_0145e05c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FID_conflict:operator- @ 0x145db1c | (global)
 * CALLEE: FUN_0145a92c @ 0x145a92c | (global)
 * CALLEE: FUN_0145dcfc @ 0x145dcfc | (global)
 * CALLEE: FUN_0145e20c @ 0x145e20c | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

void FUN_0145e05c(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 auStack_81c [254];
  undefined4 uStack_424;
  undefined1 *puStack_420;
  undefined4 uStack_41c;
  undefined1 auStack_410 [4];
  undefined1 auStack_40c [4];
  undefined1 auStack_408 [4];
  undefined4 auStack_404 [256];
  
  uStack_41c = 1;
  puStack_420 = auStack_408;
  uStack_424 = 0x145e078;
  FID_conflict_operator_();
  uStack_41c = 0x145e07f;
  puVar1 = (undefined4 *)FUN_0145a92c();
  puVar3 = auStack_404;
  for (iVar2 = 0x100; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  uStack_41c = param_1;
  puStack_420 = (undefined1 *)0x145e097;
  uStack_41c = FUN_0145dcfc();
  puVar1 = auStack_404;
  puVar3 = auStack_81c;
  for (iVar2 = 0x100; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar1 = (undefined4 *)FID_conflict_operator_(auStack_40c,1);
  uVar4 = *puVar1;
  puVar1 = (undefined4 *)FID_conflict_operator_(auStack_410,1);
  FUN_0145e20c(param_1,*puVar1,uVar4);
  return;
}

