/*
 * Decompiled function
 * Entry address: 0x564ed0
 * Signature: undefined FUN_00564ed0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_00408258 @ 0x563470 | (global)
 * CALLEE: FUN_005635c0 @ 0x5635c0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: undefined2 * | undefined2
 */

void FUN_00564ed0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined2 *param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puStack_c;
  int iStack_8;
  
  iVar1 = FUN_00821b40();
  iVar2 = FUN_00821b40();
  iVar3 = FUN_00821b40();
  iVar4 = FUN_00821b40();
  if (DAT_00b7cd78 == -1) {
    thunk_FUN_00408258();
    DAT_00b7cd78 = 1;
  }
  else {
    DAT_00b7cd78 = DAT_00b7cd78 + 1;
  }
  *param_5 = 0;
  if (iVar2 <= iVar4) {
    puStack_c = &DAT_00b99eb8 + iVar2 * 0x1e + iVar1;
    iStack_8 = (iVar4 - iVar2) + 1;
    do {
      if (iVar1 <= iVar3) {
        iVar2 = (iVar3 - iVar1) + 1;
        puVar5 = puStack_c;
        do {
          FUN_005635c0(param_1,puVar5,param_2,param_3,param_4,param_5,param_6,param_7);
          puVar5 = puVar5 + 1;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      puStack_c = puStack_c + 0x1e;
      iStack_8 = iStack_8 + -1;
    } while (iStack_8 != 0);
  }
  return;
}

