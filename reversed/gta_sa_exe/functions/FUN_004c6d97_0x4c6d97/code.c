/*
 * Decompiled function
 * Entry address: 0x4c6d97
 * Signature: undefined FUN_004c6d97(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00734a40 @ 0x734a40 | (global)
 * CALLEE: FUN_0040fc30 @ 0x40fc30 | (global)
 * CALLEE: thunk_FUN_0156c690 @ 0x40fb60 | (global)
 * CALLEE: thunk_FUN_01561730 @ 0x40f870 | (global)
 * CALLEE: FUN_007f2070 @ 0x7f2070 | (global)
 * CALLEE: FUN_007c51a0 @ 0x7c51a0 | (global)
 * CALLEE: FUN_007c5120 @ 0x7c5120 | (global)
 * CALLEE: FUN_007f25a0 @ 0x7f25a0 | (global)
 * CALLEE: FUN_007edd90 @ 0x7edd90 | (global)
 * CALLEE: thunk_FUN_01567080 @ 0x40fcf0 | (global)
 * CALLEE: thunk_FUN_01563af0 @ 0x40ede0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: void * | void
 */

void FUN_004c6d97(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  void *pvStack_4;
  
  iVar5 = param_3;
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  uVar3 = FUN_00734a40(param_3);
  iVar4 = FUN_0040fc30(0x30);
  if (iVar4 == 0) {
    param_3 = 0;
  }
  else {
    param_3 = thunk_FUN_0156c690();
  }
  puVar2 = DAT_00b72924;
  puVar1 = DAT_00b72920;
  thunk_FUN_01561730(0xc,0,0,0,0,0);
  FUN_007f2070(puVar1,*(int *)(iVar5 + 4) + 0x10);
  puVar7 = &DAT_008a6318;
  puVar6 = (undefined1 *)(*(int *)(*(int *)(param_3 + 0x2c) + 8) + 0x10);
  do {
    uStack_30 = *puVar7;
    uStack_34 = puVar7[-1];
    uStack_2c = puVar7[1];
    puVar8 = puVar1;
    puVar9 = puVar2;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    iVar5 = FUN_007c51a0(uVar3,puVar7[-3]);
    iVar4 = FUN_007c5120(uVar3);
    FUN_007f25a0(puVar2,iVar5 * 0x40 + iVar4,1);
    FUN_007edd90(&uStack_34,&uStack_34,1,puVar2);
    *(undefined4 *)(puVar6 + -0x10) = uStack_34;
    *(undefined4 *)(puVar6 + -0xc) = uStack_30;
    *(undefined4 *)(puVar6 + -8) = uStack_2c;
    *(undefined4 *)(puVar6 + -4) = puVar7[2];
    *puVar6 = 0x3e;
    puVar6[1] = *(undefined1 *)(puVar7 + -2);
    puVar7 = puVar7 + 7;
    puVar6 = puVar6 + 0x14;
  } while ((int)puVar7 < 0x8a6468);
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  thunk_FUN_01567080(0x3fc00000,&uStack_28);
  uStack_1c = 0x3f000000;
  uStack_18 = 0x3f000000;
  uStack_14 = 0x3f99999a;
  uStack_10 = 0xbf000000;
  uStack_c = 0xbf000000;
  uStack_8 = 0xbf99999a;
  thunk_FUN_01563af0(&uStack_10,&uStack_1c);
  *(undefined1 *)(param_3 + 0x28) = 0;
  *(int *)(in_ECX + 0x34) = param_3;
  ExceptionList = pvStack_4;
  return;
}

