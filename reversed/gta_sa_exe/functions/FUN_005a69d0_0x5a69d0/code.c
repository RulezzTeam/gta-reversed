/*
 * Decompiled function
 * Entry address: 0x5a69d0
 * Signature: undefined FUN_005a69d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005a8020 @ 0x5a8020 | (global)
 * CALLEE: FUN_005322f0 @ 0x5322f0 | (global)
 * CALLEE: FUN_00532350 @ 0x532350 | (global)
 * CALLEE: FUN_005a7920 @ 0x5a7920 | (global)
 * CALLEE: FUN_005a44c0 @ 0x5a44c0 | (global)
 * CALLEE: FUN_005a42b0 @ 0x5a42b0 | (global)
 * CALLEE: FUN_007f3730 @ 0x7f3730 | (global)
 * CALLEE: FUN_005a6040 @ 0x5a6040 | (global)
 * CALLEE: FUN_007f39f0 @ 0x7f39f0 | (global)
 * CALLEE: FUN_0074d990 @ 0x74d990 | (global)
 * CALLEE: FUN_0074dbc0 @ 0x74dbc0 | (global)
 * CALLEE: FUN_005a55a0 @ 0x5a55a0 | (global)
 * CALLEE: FUN_00734820 @ 0x734820 | (global)
 * CALLEE: FUN_007c7550 @ 0x7c7550 | (global)
 * CALLEE: FUN_007c7540 @ 0x7c7540 | (global)
 * CALLEE: FUN_005a6530 @ 0x5a6530 | (global)
 * CALLEE: FUN_007c77e0 @ 0x7c77e0 | (global)
 * CALLEE: FUN_007c7810 @ 0x7c7810 | (global)
 * CALLEE: FUN_007c75b0 @ 0x7c75b0 | (global)
 * CALLEE: FUN_007c7560 @ 0x7c7560 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: bool | bool
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_005a69d0(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4,undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uStack_d4;
  int iStack_d0;
  void *pvStack_cc;
  int aiStack_c8 [10];
  undefined1 auStack_a0 [40];
  int aiStack_78 [10];
  undefined1 auStack_50 [80];
  
  FUN_005a8020();
  FUN_005322f0(0x226,&DAT_00bbcdc8);
  FUN_00532350("MODELS\\PLAYER.IMG");
  if (*param_3 == 0) {
    FUN_005a7920(PTR_DAT_008d0a38,0);
  }
  if (param_3[1] == 0) {
    FUN_005a7920(PTR_DAT_008d0a3c,1);
  }
  if (param_3[2] == 0) {
    FUN_005a7920(PTR_DAT_008d0a40,2);
  }
  if (param_3[3] == 0) {
    FUN_005a7920(PTR_DAT_008d0a44,3);
  }
  if (param_3[4] == 0) {
    FUN_005a7920(PTR_DAT_008d0a48,4);
  }
  _DAT_00bc1288 = param_4;
  if (param_4 == (int *)0x0) {
    DAT_008d0aa4 = '\x01';
    DAT_008d0aa5 = 1;
    DAT_008d0aa6 = '\x01';
  }
  else {
    bVar1 = false;
    DAT_008d0aa5 = 0;
    DAT_008d0aa6 = '\0';
    if (((float)param_4[0x1c] == (float)param_3[0x1c]) &&
       ((float)param_4[0x1d] == (float)param_3[0x1d])) {
      DAT_008d0aa4 = '\0';
    }
    else {
      bVar1 = true;
      DAT_008d0aa4 = '\x01';
      DAT_008d0aa5 = 1;
    }
    iVar7 = 0;
    piVar4 = param_4;
    do {
      if (*(int *)(((int)param_3 - (int)param_4) + (int)piVar4) != *piVar4) {
        bVar1 = true;
        DAT_008d0aa5 = 1;
        break;
      }
      iVar7 = iVar7 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar7 < 10);
    iVar7 = 0;
    piVar4 = param_4 + 10;
    do {
      if (*(int *)((int)piVar4 + ((int)param_3 - (int)param_4)) != *piVar4) {
        DAT_008d0aa6 = '\x01';
        break;
      }
      iVar7 = iVar7 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar7 < 0x12);
    if (((DAT_008d0aa4 == '\0') && (!bVar1)) && (DAT_008d0aa6 == '\0')) {
      return 0;
    }
  }
  piVar4 = aiStack_78;
  for (iVar7 = 0x1e; iVar7 != 0; iVar7 = iVar7 + -1) {
    *piVar4 = *param_3;
    param_3 = param_3 + 1;
    piVar4 = piVar4 + 1;
  }
  FUN_005a44c0(aiStack_78,param_5);
  FUN_005a42b0();
  iVar7 = iStack_d0;
  uVar6 = uStack_d4;
  if (((DAT_008d0aa6 != '\0') || (DAT_008d0aa4 != '\0')) && ((char)param_5 == '\0')) {
    FUN_007f3730(param_2,FUN_005a44a0,0);
    FUN_005a6040(param_2,auStack_50,pvStack_cc,iVar7,uVar6);
  }
  iVar8 = 0;
  do {
    iVar2 = FUN_007f39f0(param_2,*(undefined4 *)((int)&PTR_DAT_008d0a7c + iVar8));
    if (iVar2 == 0) {
      *(undefined4 *)((int)aiStack_c8 + iVar8) = 0;
    }
    else {
      uStack_d4 = 0xffffffff;
      iVar3 = FUN_0074d990();
      *(int *)((int)aiStack_c8 + iVar8) = iVar3;
      *(undefined4 *)(iVar3 + 4) = uStack_d4;
      FUN_0074dbc0(iVar3,iVar2);
    }
    iVar8 = iVar8 + 4;
  } while (iVar8 < 0x28);
  FUN_005a55a0(auStack_a0,aiStack_78,pvStack_cc,iVar7,uVar6);
  iVar7 = FUN_00734820(param_1);
  uVar5 = FUN_007c7550(*(undefined4 *)(iVar7 + 0x18));
  uVar6 = FUN_007c7540(iVar7);
  FUN_005a6530(uVar6,&iStack_d0,&pvStack_cc,&uStack_d4,10,auStack_a0,aiStack_c8);
  iVar7 = iStack_d0;
  uVar6 = *(undefined4 *)(iStack_d0 + 0x14);
  iStack_d0 = FUN_007c77e0(uVar5);
  uVar5 = FUN_007c7810(uVar5);
  uVar6 = FUN_007c75b0(uVar6,iStack_d0,pvStack_cc,uStack_d4,uVar5);
  FUN_007c7560(iVar7,uVar6);
                    /* WARNING: Subroutine does not return */
  _free(pvStack_cc);
}

