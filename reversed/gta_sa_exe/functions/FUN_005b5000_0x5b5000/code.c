/*
 * Decompiled function
 * Entry address: 0x5b5000
 * Signature: undefined FUN_005b5000(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cf30 @ 0x53cf30 | (global)
 * CALLEE: FUN_004c5940 @ 0x4c5940 | (global)
 * CALLEE: thunk_FUN_0156a260 @ 0x410820 | (global)
 * CALLEE: FUN_0040fc30 @ 0x40fc30 | (global)
 * CALLEE: thunk_FUN_0156c690 @ 0x40fb60 | (global)
 * CALLEE: FUN_00537ce0 @ 0x537ce0 | (global)
 * CALLEE: FUN_00537ee0 @ 0x537ee0 | (global)
 * CALLEE: FUN_00537580 @ 0x537580 | (global)
 * CALLEE: FUN_004c4bc0 @ 0x4c4bc0 | (global)
 * CALLEE: FUN_005b2c20 @ 0x5b2c20 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_005b5000(int *param_1,uint param_2,undefined1 param_3)

{
  void **ppvVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int iStack_38;
  uint uStack_34;
  int iStack_30;
  int iStack_28;
  int aiStack_24 [6];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083d51b;
  iStack_38 = 0;
  ppvVar1 = &pvStack_c;
  pvStack_c = ExceptionList;
  uVar4 = param_2;
  do {
    ExceptionList = ppvVar1;
    if (uVar4 < 9) {
      ExceptionList = pvStack_c;
      return 1;
    }
    iVar3 = *param_1;
    iStack_28 = param_1[1];
    if (iVar3 == 0x324c4f43) {
      param_2 = 1;
    }
    else if (iVar3 == 0x334c4f43) {
      param_2 = 2;
    }
    else {
      if (iVar3 != 0x4c4c4f43) {
        ExceptionList = pvStack_c;
        return 1;
      }
      param_2 = 0;
    }
    piVar5 = param_1 + 2;
    piVar6 = aiStack_24;
    for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar6 = *piVar5;
      piVar5 = piVar5 + 1;
      piVar6 = piVar6 + 1;
    }
    *(short *)piVar6 = (short)*piVar5;
    uStack_34 = (uint)*(ushort *)((int)param_1 + 0x1e);
    param_1 = param_1 + 8;
    if (uStack_34 < 20000) {
      iStack_38 = (&DAT_00a9b0c8)[uStack_34];
    }
    if ((iStack_38 == 0) ||
       (iVar3 = *(int *)(iStack_38 + 4), iVar2 = FUN_0053cf30(aiStack_24), iVar3 != iVar2)) {
      iStack_38 = FUN_004c5940(aiStack_24,&uStack_34);
    }
    iVar3 = 0;
    if ((iStack_38 != 0) &&
       (thunk_FUN_0156a260(param_3,uStack_34), *(char *)(iStack_38 + 0x12) < '\0')) {
      iStack_30 = FUN_0040fc30(0x30);
      uStack_4 = 0;
      if (iStack_30 != 0) {
        iVar3 = thunk_FUN_0156c690();
      }
      uStack_4 = 0xffffffff;
      if (param_2 == 0) {
        FUN_00537580(param_1,iVar3,aiStack_24);
      }
      else if (param_2 == 1) {
        FUN_00537ee0(param_1,iStack_28 + -0x18,iVar3,aiStack_24);
      }
      else if (param_2 == 2) {
        FUN_00537ce0(param_1,iStack_28 + -0x18,iVar3,aiStack_24);
      }
      *(undefined1 *)(iVar3 + 0x28) = param_3;
      FUN_004c4bc0(iVar3,1);
      FUN_005b2c20(uStack_34,iVar3);
    }
    uVar4 = uVar4 + (-8 - iStack_28);
    param_1 = (int *)(iStack_28 + -0x18 + (int)param_1);
    ppvVar1 = ExceptionList;
  } while( true );
}

