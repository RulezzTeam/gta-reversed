/*
 * Decompiled function
 * Entry address: 0x69d460
 * Signature: undefined FUN_0069d460(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f79c0 @ 0x5f79c0 | (global)
 * CALLEE: FUN_005f7e80 @ 0x5f7e80 | (global)
 * CALLEE: FUN_005f7ee0 @ 0x5f7ee0 | (global)
 * CALLEE: FID_conflict:_wprintf @ 0x821982 | (global)
 * CALLEE: FUN_0069c850 @ 0x69c850 | (global)
 * CALLEE: FUN_005f69b0 @ 0x5f69b0 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0073b1c0 @ 0x73b1c0 | (global)
 * CALLEE: FUN_00622b80 @ 0x622b80 | (global)
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_005f8510 @ 0x5f8510 | (global)
 * CALLEE: FUN_0061a3a0 @ 0x61a3a0 | (global)
 * CALLEE: FUN_00622c20 @ 0x622c20 | (global)
 * CALLEE: FUN_00622240 @ 0x622240 | (global)
 * CALLEE: FUN_006222b0 @ 0x6222b0 | (global)
 * CALLEE: FUN_005f69a0 @ 0x5f69a0 | (global)
 * CALLEE: FUN_00622bc0 @ 0x622bc0 | (global)
 * CALLEE: FUN_00632bd0 @ 0x632bd0 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00620e30 @ 0x620e30 | (global)
 * CALLEE: FUN_00632d10 @ 0x632d10 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: thunk_FUN_01564820 @ 0x48e0a0 | (global)
 * CALLEE: FUN_006389f0 @ 0x6389f0 | (global)
 * CALLEE: FUN_00602590 @ 0x602590 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined * | undefined
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: undefined * *[2] | undefined * *[2
 */

void FUN_0069d460(undefined4 *param_1)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined4 uVar6;
  int iStack_c8;
  undefined **appuStack_c4 [2];
  undefined *puStack_bc;
  undefined **appuStack_b8 [2];
  int iStack_b0;
  undefined **appuStack_ac [2];
  undefined1 auStack_a4 [24];
  undefined1 auStack_8c [20];
  undefined1 auStack_78 [64];
  undefined4 auStack_38 [9];
  void *pvStack_14;
  undefined1 *puStack_10;
  int iStack_c;
  
  iStack_c = 0xffffffff;
  puStack_10 = &LAB_00847e71;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  iStack_b0 = in_ECX;
  FUN_005f79c0(param_1 + 3,0);
  FUN_005f79c0(param_1 + 0x2b,0);
  puVar1 = (undefined *)*param_1;
  puStack_bc = puVar1 + 8;
  if (*(int *)(in_ECX + 4) != 0) {
    iVar3 = FUN_005f7e80(*(int *)(in_ECX + 4));
    if (iVar3 == 0) {
      iStack_c8 = 0;
      do {
        iVar3 = FUN_005f69b0(iStack_c8);
        if (iVar3 != 0) {
          cVar2 = FUN_005df8f0();
          if (cVar2 == '\0') {
            cVar2 = FUN_0073b1c0();
            if (cVar2 != '\0') {
              cVar2 = FUN_0073b1c0();
              if (cVar2 == '\0') {
                FUN_00622bc0(*(undefined4 *)(in_ECX + 4));
                iStack_c = 4;
                FUN_0061a390();
                appuStack_c4[0] = &PTR_FUN_00859cfc;
                iStack_c._0_1_ = 5;
                FUN_005f8510(iVar3,1,auStack_a4,0,appuStack_c4,0xffffffff);
                iStack_c = CONCAT31(iStack_c._1_3_,4);
                appuStack_c4[0] = &PTR_FUN_00859cfc;
                FUN_0061a3a0();
                iStack_c = 0xffffffff;
                FUN_00622c20();
                goto LAB_0069d896;
              }
            }
            FUN_00632bd0();
            iStack_c = 6;
            appuStack_b8[0] = (undefined **)FUN_0061a5a0(0x38);
            iStack_c._0_1_ = 7;
            if (appuStack_b8[0] == (undefined **)0x0) {
              uVar5 = 0;
            }
            else {
              uVar5 = FUN_00620e30(*(undefined4 *)(in_ECX + 4),0xffffffff,0,0,0,1);
            }
            iStack_c._0_1_ = 6;
            FUN_00632d10(uVar5);
            appuStack_b8[0] = (undefined **)FUN_0061a5a0(0x34);
            iStack_c._0_1_ = 8;
            if (appuStack_b8[0] == (undefined **)0x0) {
              uVar5 = 0;
            }
            else {
              uVar5 = FUN_00407180(1000,2000);
              uVar5 = thunk_FUN_01564820(uVar5);
            }
            iStack_c._0_1_ = 6;
            FUN_00632d10(uVar5);
            FUN_0061a390();
            appuStack_ac[0] = &PTR_FUN_00859cfc;
            iStack_c._0_1_ = 9;
            FUN_005f8510(iVar3,1,auStack_78,0,appuStack_ac,0xffffffff);
            iStack_c = CONCAT31(iStack_c._1_3_,6);
            appuStack_ac[0] = &PTR_FUN_00859cfc;
            FUN_0061a3a0();
            iStack_c = 0xffffffff;
            FUN_006389f0();
            in_ECX = iStack_b0;
          }
        }
LAB_0069d896:
        iStack_c8 = iStack_c8 + 1;
      } while (iStack_c8 < 8);
      uVar5 = FUN_005f69a0();
      uVar6 = 0x17;
    }
    else {
      iVar3 = FUN_005f7ee0(iVar3);
      if (&DAT_00c09920 + iVar3 * 0x2d4 == puVar1) {
        FID_conflict__wprintf("ComputeKillThreatsBasicResponse() - threat ped already in group\n");
        ExceptionList = pvStack_14;
        return;
      }
      FUN_0069c850(puVar1,&DAT_00c09920 + iVar3 * 0x2d4,auStack_38);
      iStack_c8 = 0;
      do {
        iVar4 = FUN_005f69b0(iStack_c8);
        if (iVar4 != 0) {
          cVar2 = FUN_005df8f0();
          if (cVar2 == '\0') {
            cVar2 = FUN_0073b1c0();
            if (cVar2 != '\0') {
              cVar2 = FUN_0073b1c0();
              if (cVar2 == '\0') {
                FUN_00622b80(iVar3);
                iStack_c = 0;
                FUN_0061a390();
                appuStack_b8[0] = &PTR_FUN_00859cfc;
                iStack_c._0_1_ = 1;
                FUN_005f8510(iVar4,1,auStack_a4,0,appuStack_b8,0xffffffff);
                iStack_c = (uint)iStack_c._1_3_ << 8;
                appuStack_b8[0] = &PTR_FUN_00859cfc;
                FUN_0061a3a0();
                iStack_c = 0xffffffff;
                FUN_00622c20();
                goto LAB_0069d68a;
              }
            }
            FUN_00622240(iVar3,auStack_38[iStack_c8]);
            iStack_c = 2;
            FUN_0061a390();
            appuStack_c4[0] = &PTR_FUN_00859cfc;
            iStack_c._0_1_ = 3;
            FUN_005f8510(iVar4,1,auStack_8c,0,appuStack_c4,0xffffffff);
            iStack_c = CONCAT31(iStack_c._1_3_,2);
            appuStack_c4[0] = &PTR_FUN_00859cfc;
            FUN_0061a3a0();
            iStack_c = 0xffffffff;
            FUN_006222b0();
          }
        }
LAB_0069d68a:
        iStack_c8 = iStack_c8 + 1;
      } while (iStack_c8 < 8);
      uVar5 = FUN_005f69a0();
      uVar6 = 0x18;
    }
    FUN_00602590(uVar6,uVar5);
  }
  ExceptionList = pvStack_14;
  return;
}

