/*
 * Decompiled function
 * Entry address: 0x145dbbc
 * Signature: undefined FUN_0145dbbc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145d0ac @ 0x145d0ac | (global)
 * CALLEE: FUN_0145d07c @ 0x145d07c | (global)
 * CALLEE: FUN_0145de4c @ 0x145de4c | (global)
 * CALLEE: FID_conflict:operator- @ 0x145db1c | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_0145dbbc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  int iStack_8;
  
  iVar1 = FUN_0145d0ac(&param_1);
  if (iVar1 < 0x29) {
    FUN_0145de4c(param_1,param_2,param_3);
  }
  else {
    iVar1 = FUN_0145d0ac(&param_1);
    iStack_8 = (int)(iVar1 + 1 + (iVar1 + 1 >> 0x1f & 7U)) >> 3;
    puVar2 = (undefined4 *)FUN_0145d07c(auStack_c,iStack_8 << 1);
    uVar4 = *puVar2;
    puVar2 = (undefined4 *)FUN_0145d07c(auStack_10,iStack_8);
    FUN_0145de4c(param_1,*puVar2,uVar4);
    puVar2 = (undefined4 *)FUN_0145d07c(auStack_14,iStack_8);
    uVar4 = *puVar2;
    uVar3 = param_2;
    puVar2 = (undefined4 *)FID_conflict_operator_(auStack_18,iStack_8);
    FUN_0145de4c(*puVar2,uVar3,uVar4);
    uVar3 = param_3;
    puVar2 = (undefined4 *)FID_conflict_operator_(auStack_1c,iStack_8);
    uVar4 = *puVar2;
    puVar2 = (undefined4 *)FID_conflict_operator_(auStack_20,iStack_8 << 1);
    FUN_0145de4c(*puVar2,uVar4,uVar3);
    puVar2 = (undefined4 *)FID_conflict_operator_(auStack_24,iStack_8);
    uVar4 = *puVar2;
    uVar3 = param_2;
    puVar2 = (undefined4 *)FUN_0145d07c(auStack_28,iStack_8);
    FUN_0145de4c(*puVar2,uVar3,uVar4);
  }
  return;
}

