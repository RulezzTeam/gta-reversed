/*
 * Decompiled function
 * Entry address: 0x4564f6
 * Signature: undefined FUN_004564f6(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0060a530 @ 0x60a530 | (global)
 * CALLEE: FUN_00506ea0 @ 0x506ea0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0055d030 @ 0x55d030 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: thunk_FUN_0156d300 @ 0x41be60 | (global)
 * CALLEE: FUN_00609f10 @ 0x609f10 | (global)
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0067b4e0 @ 0x67b4e0 | (global)
 * CALLEE: FUN_004b0a00 @ 0x4b0a00 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004b0a50 @ 0x4b0a50 | (global)
 * CALLEE: FUN_004552d0 @ 0x4552d0 | (global)
 * CALLEE: FUN_00455390 @ 0x455390 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: void * * | void
 * TYPE: uint * | uint
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_004564f6(short param_1,int param_2)

{
  uint *puVar1;
  void **ppvVar2;
  void *in_EAX;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_24 [12];
  void *pvStack_18;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008379b3;
  ExceptionList = &pvStack_c;
  if (param_2 < 1) {
    iVar4 = (&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100];
  }
  else {
    iVar4 = (&DAT_00b7cd98)[param_2 * 100];
  }
  if (param_1 == (short)DAT_008cd5bc) {
    puVar1 = (uint *)(*(int *)(iVar4 + 0x480) + 0x34);
    ExceptionList = &pvStack_c;
    *puVar1 = *puVar1 | 2;
    *(int *)(*(int *)(iVar4 + 0x480) + 0x3c) = DAT_00b7cb84 + 20000;
    FUN_0060a530();
    FUN_00506ea0(9,0,0x3f800000);
    ExceptionList = pvStack_18;
    return 1;
  }
  if (param_1 == DAT_008cd5c0) {
    ExceptionList = &pvStack_c;
    *(float *)(iVar4 + 0x548) = (float)(byte)(&DAT_00b7cee8)[param_2 * 400];
    FUN_00506ea0(10,0,0x3f800000);
    ExceptionList = pvStack_18;
    return 1;
  }
  ppvVar2 = &pvStack_c;
  if (param_1 != DAT_008cd5c4) {
    if (param_1 == DAT_008cd5c8) {
      ExceptionList = &pvStack_c;
      uVar3 = FUN_00821b40();
      FUN_0055d030(uVar3);
      *(float *)(iVar4 + 0x540) = (float)(byte)(&DAT_00b7cee7)[param_2 * 400];
      FUN_00506ea0(8,0,0x3f800000);
      ExceptionList = pvStack_18;
      return 1;
    }
    ppvVar2 = &pvStack_c;
    if (param_1 != DAT_008cd5cc) {
      if (param_1 == DAT_008cd5d0) {
        ExceptionList = &pvStack_c;
        FUN_0056e210(0xffffffff);
        iVar4 = thunk_FUN_0156d300();
        if (iVar4 + -1 < 0) {
          iVar4 = 0;
        }
        else {
          FUN_0056e210(0xffffffff);
          iVar4 = thunk_FUN_0156d300();
          iVar4 = iVar4 + -1;
        }
        FUN_0056e210(0,iVar4);
        FUN_00609f10(iVar4);
        FUN_0055c180(0xb6,0x3f800000);
        ppvVar2 = ExceptionList;
      }
      else {
        ppvVar2 = &pvStack_c;
        if (param_1 != DAT_008cd5d4) {
          if (param_1 == 0x172) {
            ExceptionList = &pvStack_c;
            iVar4 = FUN_0061a5a0(0x70);
            uStack_4 = 0;
            if (iVar4 == 0) {
              uVar3 = 0;
            }
            else {
              uVar3 = FUN_0067b4e0(0,0x41200000,0,0);
            }
            uStack_4 = 0xffffffff;
            FUN_004b0a00(3,uVar3,0);
            uStack_4 = 1;
            FUN_004ab420(auStack_24,0);
            FUN_00506ea0(0xb,0,0x3f800000);
            uStack_10 = 0xffffffff;
            FUN_004b0a50();
            ExceptionList = pvStack_18;
            return 1;
          }
          pvStack_c = in_EAX;
          if (param_1 == DAT_008cd750) {
            ExceptionList = &pvStack_c;
            FUN_004552d0();
            ExceptionList = pvStack_c;
            return 1;
          }
          if (param_1 == DAT_008cd754) {
            FUN_00455390();
            ExceptionList = pvStack_c;
            return 1;
          }
          ExceptionList = in_EAX;
          return 0;
        }
      }
    }
  }
  ExceptionList = ppvVar2;
  FUN_00506ea0(0xb,0,0x3f800000);
  ExceptionList = pvStack_18;
  return 1;
}

