/*
 * Decompiled function
 * Entry address: 0x69d170
 * Signature: undefined FUN_0069d170(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f79c0 @ 0x5f79c0 | (global)
 * CALLEE: FUN_005f7e80 @ 0x5f7e80 | (global)
 * CALLEE: FUN_005f7ee0 @ 0x5f7ee0 | (global)
 * CALLEE: FID_conflict:_wprintf @ 0x821982 | (global)
 * CALLEE: FUN_0069c850 @ 0x69c850 | (global)
 * CALLEE: FUN_005f69b0 @ 0x5f69b0 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00622240 @ 0x622240 | (global)
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_005f8510 @ 0x5f8510 | (global)
 * CALLEE: FUN_0061a3a0 @ 0x61a3a0 | (global)
 * CALLEE: FUN_006222b0 @ 0x6222b0 | (global)
 * CALLEE: FUN_005f69a0 @ 0x5f69a0 | (global)
 * CALLEE: FUN_00632bd0 @ 0x632bd0 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00620e30 @ 0x620e30 | (global)
 * CALLEE: FUN_00632d10 @ 0x632d10 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: thunk_FUN_01564820 @ 0x48e0a0 | (global)
 * CALLEE: FUN_006389f0 @ 0x6389f0 | (global)
 * CALLEE: FUN_00602590 @ 0x602590 | (global)
 * TYPE: int | int
 * TYPE: undefined * *[2] | undefined * *[2
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: undefined * | undefined
 */

void FUN_0069d170(undefined4 *param_1)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  int iVar6;
  undefined4 uVar7;
  undefined **appuStack_a4 [2];
  int iStack_9c;
  undefined **appuStack_98 [2];
  int iStack_90;
  undefined1 auStack_8c [20];
  undefined1 auStack_78 [64];
  undefined4 auStack_38 [9];
  void *pvStack_14;
  undefined1 *puStack_10;
  int iStack_c;
  
  iStack_c = 0xffffffff;
  puStack_10 = &LAB_00847df5;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  iStack_90 = in_ECX;
  FUN_005f79c0(param_1 + 3,0);
  FUN_005f79c0(param_1 + 0x2b,0);
  puVar1 = (undefined *)*param_1;
  if (*(int *)(in_ECX + 4) != 0) {
    iVar3 = FUN_005f7e80(*(int *)(in_ECX + 4));
    if (iVar3 == 0) {
      iStack_9c = 0;
      do {
        iVar3 = iStack_9c;
        iVar6 = FUN_005f69b0(iStack_9c);
        if (iVar6 != 0) {
          cVar2 = FUN_005df8f0();
          if (cVar2 == '\0') {
            FUN_00632bd0();
            iStack_c = 2;
            appuStack_a4[0] = (undefined **)FUN_0061a5a0(0x38);
            iStack_c._0_1_ = 3;
            if (appuStack_a4[0] == (undefined **)0x0) {
              uVar5 = 0;
            }
            else {
              uVar5 = FUN_00620e30(*(undefined4 *)(iStack_90 + 4),0xffffffff,0,0,0,1);
            }
            iStack_c._0_1_ = 2;
            FUN_00632d10(uVar5);
            appuStack_a4[0] = (undefined **)FUN_0061a5a0(0x34);
            iStack_c._0_1_ = 4;
            if (appuStack_a4[0] == (undefined **)0x0) {
              uVar5 = 0;
            }
            else {
              uVar5 = FUN_00407180(1000,2000);
              uVar5 = thunk_FUN_01564820(uVar5);
            }
            iStack_c._0_1_ = 2;
            FUN_00632d10(uVar5);
            FUN_0061a390();
            appuStack_98[0] = &PTR_FUN_00859cfc;
            iStack_c._0_1_ = 5;
            FUN_005f8510(iVar6,1,auStack_78,0,appuStack_98,0xffffffff);
            iStack_c = CONCAT31(iStack_c._1_3_,2);
            appuStack_98[0] = &PTR_FUN_00859cfc;
            FUN_0061a3a0();
            iStack_c = 0xffffffff;
            FUN_006389f0();
            iVar3 = iStack_9c;
          }
        }
        iStack_9c = iVar3 + 1;
      } while (iStack_9c < 8);
      uVar5 = FUN_005f69a0();
      uVar7 = 0x17;
    }
    else {
      iVar3 = FUN_005f7ee0(iVar3);
      if (&DAT_00c09920 + iVar3 * 0x2d4 == puVar1) {
        FID_conflict__wprintf("ComputeKillThreatsBasicResponse() - threat ped already in group\n");
        ExceptionList = pvStack_14;
        return;
      }
      FUN_0069c850(puVar1,&DAT_00c09920 + iVar3 * 0x2d4,auStack_38);
      iVar6 = 0;
      do {
        iVar4 = FUN_005f69b0(iVar6);
        if (iVar4 != 0) {
          cVar2 = FUN_005df8f0();
          if (cVar2 == '\0') {
            FUN_00622240(iVar3,auStack_38[iVar6]);
            iStack_c = 0;
            FUN_0061a390();
            appuStack_a4[0] = &PTR_FUN_00859cfc;
            iStack_c._0_1_ = 1;
            FUN_005f8510(iVar4,1,auStack_8c,0,appuStack_a4,0xffffffff);
            iStack_c = (uint)iStack_c._1_3_ << 8;
            appuStack_a4[0] = &PTR_FUN_00859cfc;
            FUN_0061a3a0();
            iStack_c = 0xffffffff;
            FUN_006222b0();
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < 8);
      uVar5 = FUN_005f69a0();
      uVar7 = 0x18;
    }
    FUN_00602590(uVar7,uVar5);
  }
  ExceptionList = pvStack_14;
  return;
}

