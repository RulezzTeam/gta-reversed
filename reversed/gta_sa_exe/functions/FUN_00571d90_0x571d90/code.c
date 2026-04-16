/*
 * Decompiled function
 * Entry address: 0x571d90
 * Signature: undefined FUN_00571d90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01566880 @ 0x43f150 | (global)
 * CALLEE: FUN_00572360 @ 0x572360 | (global)
 * CALLEE: FUN_005720c0 @ 0x5720c0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_00571d90(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = (&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100];
  if ((*(uint *)(iVar1 + 0x46c) & 0x100) == 0) {
    if (*(int *)(iVar1 + 0x14) == 0) {
      puVar3 = (undefined4 *)(iVar1 + 4);
    }
    else {
      puVar3 = (undefined4 *)(*(int *)(iVar1 + 0x14) + 0x30);
    }
    uStack_18 = *puVar3;
    uStack_14 = puVar3[1];
    uStack_10 = puVar3[2];
    thunk_FUN_01566880(&uStack_18);
  }
  else {
    iVar2 = *(int *)(*(int *)(iVar1 + 0x58c) + 0x14);
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)(*(int *)(iVar1 + 0x58c) + 4);
    }
    else {
      puVar3 = (undefined4 *)(iVar2 + 0x30);
    }
    uStack_18 = *puVar3;
    uStack_14 = puVar3[1];
    uStack_10 = puVar3[2];
  }
  uStack_c = param_1;
  uStack_8 = param_2;
  uStack_4 = uStack_10;
  FUN_00572360(&uStack_c,0);
  FUN_005720c0();
  return;
}

