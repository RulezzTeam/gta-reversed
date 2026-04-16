/*
 * Decompiled function
 * Entry address: 0x69cc30
 * Signature: undefined FUN_0069cc30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f79c0 @ 0x5f79c0 | (global)
 * CALLEE: FUN_006817d0 @ 0x6817d0 | (global)
 * CALLEE: FID_conflict:_wprintf @ 0x821982 | (global)
 * CALLEE: FUN_0069c850 @ 0x69c850 | (global)
 * CALLEE: FUN_005f69b0 @ 0x5f69b0 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_006217d0 @ 0x6217d0 | (global)
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_005f8510 @ 0x5f8510 | (global)
 * CALLEE: FUN_0061a3a0 @ 0x61a3a0 | (global)
 * CALLEE: FUN_006218c0 @ 0x6218c0 | (global)
 * CALLEE: FUN_00622240 @ 0x622240 | (global)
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
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: undefined * | undefined
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined * *[2] | undefined * *[2
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_0069cc30(undefined4 *param_1)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined **in_ECX;
  int iVar7;
  undefined4 uVar8;
  int iStack_fc;
  undefined **appuStack_f4 [2];
  undefined **appuStack_ec [2];
  undefined **appuStack_e4 [2];
  undefined **appuStack_dc [2];
  undefined1 auStack_d4 [20];
  undefined4 auStack_c0 [8];
  undefined1 auStack_a0 [72];
  undefined1 auStack_58 [68];
  void *pvStack_14;
  undefined1 *puStack_10;
  int iStack_c;
  
  iStack_c = 0xffffffff;
  puStack_10 = &LAB_00847da1;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  appuStack_f4[0] = in_ECX;
  FUN_005f79c0(param_1 + 3,0);
  FUN_005f79c0(param_1 + 0x2b,0);
  puVar1 = (undefined *)*param_1;
  if (in_ECX[1] != (undefined *)0x0) {
    iVar3 = FUN_006817d0(3,0xf3);
    if (iVar3 == 0) {
      iStack_fc = 0;
      do {
        iVar3 = FUN_005f69b0(iStack_fc);
        if (iVar3 != 0) {
          cVar2 = FUN_005df8f0();
          if ((cVar2 == '\0') &&
             ((uVar5 = *(uint *)(iVar3 + 0x46c) >> 8 & 1, uVar5 == 0 ||
              (*(int *)(*(int *)(iVar3 + 0x58c) + 0x460) != iVar3)))) {
            if (uVar5 == 0) {
              FUN_00632bd0();
              iStack_c = 6;
              appuStack_ec[0] = (undefined **)FUN_0061a5a0(0x38);
              iStack_c._0_1_ = 7;
              if (appuStack_ec[0] == (undefined **)0x0) {
                uVar6 = 0;
              }
              else {
                uVar6 = FUN_00620e30(in_ECX[1],0xffffffff,0,0,0,1);
              }
              iStack_c._0_1_ = 6;
              FUN_00632d10(uVar6);
              appuStack_ec[0] = (undefined **)FUN_0061a5a0(0x34);
              iStack_c._0_1_ = 8;
              if (appuStack_ec[0] == (undefined **)0x0) {
                uVar6 = 0;
              }
              else {
                uVar6 = FUN_00407180(1000,2000);
                uVar6 = thunk_FUN_01564820(uVar6);
              }
              iStack_c._0_1_ = 6;
              FUN_00632d10(uVar6);
              FUN_0061a390();
              appuStack_dc[0] = &PTR_FUN_00859cfc;
              iStack_c._0_1_ = 9;
              FUN_005f8510(iVar3,1,auStack_58,0,appuStack_dc,0xffffffff);
              iStack_c = CONCAT31(iStack_c._1_3_,6);
              appuStack_dc[0] = &PTR_FUN_00859cfc;
              FUN_0061a3a0();
              iStack_c = 0xffffffff;
              FUN_006389f0();
              in_ECX = appuStack_f4[0];
            }
            else {
              FUN_006217d0(in_ECX[1],0,0x42700000,0x5a,8,0);
              iStack_c = 4;
              FUN_0061a390();
              appuStack_e4[0] = &PTR_FUN_00859cfc;
              iStack_c._0_1_ = 5;
              FUN_005f8510(iVar3,1,auStack_a0,0,appuStack_e4,0xffffffff);
              iStack_c = CONCAT31(iStack_c._1_3_,4);
              appuStack_e4[0] = &PTR_FUN_00859cfc;
              FUN_0061a3a0();
              iStack_c = 0xffffffff;
              FUN_006218c0();
            }
          }
        }
        iStack_fc = iStack_fc + 1;
      } while (iStack_fc < 8);
      uVar6 = FUN_005f69a0();
      uVar8 = 0x17;
    }
    else {
      iVar3 = *(int *)(iVar3 + 0xc);
      if (&DAT_00c09920 + iVar3 * 0x2d4 == puVar1) {
        FID_conflict__wprintf("ComputeKillThreatsDriveby() - threat ped already in group\n");
        ExceptionList = pvStack_14;
        return;
      }
      FUN_0069c850(puVar1,&DAT_00c09920 + iVar3 * 0x2d4,auStack_c0);
      iVar7 = 0;
      do {
        iVar4 = FUN_005f69b0(iVar7);
        if (iVar4 != 0) {
          cVar2 = FUN_005df8f0();
          if ((cVar2 == '\0') &&
             ((uVar5 = *(uint *)(iVar4 + 0x46c) >> 8 & 1, uVar5 == 0 ||
              (*(int *)(*(int *)(iVar4 + 0x58c) + 0x460) != iVar4)))) {
            if (uVar5 == 0) {
              FUN_00622240(iVar3,auStack_c0[iVar7]);
              iStack_c = 2;
              FUN_0061a390();
              appuStack_f4[0] = &PTR_FUN_00859cfc;
              iStack_c._0_1_ = 3;
              FUN_005f8510(iVar4,1,auStack_d4,0,appuStack_f4,0xffffffff);
              iStack_c = CONCAT31(iStack_c._1_3_,2);
              appuStack_f4[0] = &PTR_FUN_00859cfc;
              FUN_0061a3a0();
              iStack_c = 0xffffffff;
              FUN_006222b0();
            }
            else {
              FUN_006217d0(auStack_c0[iVar7],0,0x42700000,0x5a,8,0);
              iStack_c = 0;
              FUN_0061a390();
              appuStack_ec[0] = &PTR_FUN_00859cfc;
              iStack_c._0_1_ = 1;
              FUN_005f8510(iVar4,1,auStack_a0,0,appuStack_ec,0xffffffff);
              iStack_c = (uint)iStack_c._1_3_ << 8;
              appuStack_ec[0] = &PTR_FUN_00859cfc;
              FUN_0061a3a0();
              iStack_c = 0xffffffff;
              FUN_006218c0();
            }
          }
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < 8);
      uVar6 = FUN_005f69a0();
      uVar8 = 0x18;
    }
    FUN_00602590(uVar8,uVar6);
  }
  ExceptionList = pvStack_14;
  return;
}

