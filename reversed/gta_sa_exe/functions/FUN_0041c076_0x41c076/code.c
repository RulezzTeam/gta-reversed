/*
 * Decompiled function
 * Entry address: 0x41c076
 * Signature: undefined FUN_0041c076(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d1a50 @ 0x6d1a50 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_006d1aa0 @ 0x6d1aa0 | (global)
 * CALLEE: thunk_FUN_0156d300 @ 0x41be60 | (global)
 * CALLEE: FUN_0041bd90 @ 0x41bd90 | (global)
 * CALLEE: FUN_005e89b0 @ 0x5e89b0 | (global)
 * CALLEE: FUN_00601420 @ 0x601420 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0068c7f0 @ 0x68c7f0 | (global)
 * CALLEE: FUN_00681af0 @ 0x681af0 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_006478b0 @ 0x6478b0 | (global)
 * CALLEE: FUN_00647d10 @ 0x647d10 | (global)
 * CALLEE: FUN_005e7cb0 @ 0x5e7cb0 | (global)
 * CALLEE: FUN_006227c0 @ 0x6227c0 | (global)
 * CALLEE: FUN_00647950 @ 0x647950 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: char | char
 * TYPE: undefined1 * | undefined1
 */

void FUN_0041c076(int param_1,char param_2)

{
  void *in_EAX;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float10 fVar5;
  undefined4 uVar6;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00837279;
  ExceptionList = &pvStack_c;
  pvStack_c = in_EAX;
  if ((*(byte *)(param_1 + 0x42a) & 0x40) == 0) {
    *(byte *)(param_1 + 0x42a) = *(byte *)(param_1 + 0x42a) | 0x40;
    switch(*(undefined2 *)(param_1 + 0x22)) {
    case 0x1ab:
    case 0x1ea:
      FUN_006d1a50(0xffffffff,0,0);
      FUN_006d1aa0(0,0xffffffff,0,0);
      FUN_006d1aa0(1,0xffffffff,0,0);
      FUN_006d1aa0(2,0xffffffff,0,0);
      ExceptionList = pvStack_c;
      return;
    case 0x1ae:
      FUN_0056e210(0xffffffff);
      iVar2 = thunk_FUN_0156d300();
      if (1 < iVar2) {
        iVar2 = FUN_006d1a50(0xffffffff,0,0);
        FUN_006478b0(param_1,10,1);
        FUN_00647d10(iVar2);
        FUN_005e7cb0(param_1,0,0x40400000,0x40000000,0,0x40c90fdb,0x16);
        *(uint *)(iVar2 + 0x46c) = *(uint *)(iVar2 + 0x46c) | 0x200000;
        iVar2 = FUN_0061a5a0(0x10);
        uStack_4._0_1_ = 3;
        if (iVar2 == 0) {
          uVar1 = 0;
        }
        else {
          uVar1 = FUN_0056e210(0xffffffff);
          uVar1 = FUN_006227c0(uVar1);
        }
        uStack_4 = CONCAT31(uStack_4._1_3_,2);
        FUN_00681af0(uVar1,3,0);
        uStack_4 = 0xffffffff;
        FUN_00647950();
      }
    case 0x1b0:
    case 0x20b:
      FUN_006d1a50(0xffffffff,0,0);
      break;
    case 0x1b1:
    case 0x254:
    case 0x255:
    case 0x256:
    case 599:
      uVar1 = FUN_006d1a50(0xffffffff,0,0);
      iVar2 = FUN_0056e210(0xffffffff);
      if (*(int **)(iVar2 + 0x480) == (int *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = **(int **)(iVar2 + 0x480);
      }
      if (1 < *(int *)(iVar2 + 0x2c)) {
        uVar3 = FUN_006d1aa0(0,0xffffffff,0,0);
        FUN_0056e210(0xffffffff);
        iVar2 = thunk_FUN_0156d300();
        if ((2 < iVar2) &&
           ((fVar5 = (float10)FUN_0041bd90(0,0x3f800000), fVar5 < (float10)0.25 ||
            (fVar5 = (float10)FUN_0041bd90(0,0x3f800000), fVar5 < (float10)0.25)))) {
          FUN_005e89b0(0x19,1000);
        }
        FUN_00601420(1,1);
        iVar2 = FUN_0061a5a0(0x34);
        uVar4 = 0;
        uStack_4 = 0;
        if (iVar2 != 0) {
          uVar6 = 1;
          uVar4 = FUN_0056e210(0xffffffff,1);
          uVar4 = FUN_0068c7f0(param_1,uVar3,uVar4,uVar6);
        }
        uStack_4 = 0xffffffff;
        FUN_00681af0(uVar4,3,1);
        FUN_00601420(1,1);
        iVar2 = FUN_0061a5a0(0x34);
        uStack_4 = 1;
        if (iVar2 == 0) {
          uVar1 = 0;
        }
        else {
          uVar4 = 0;
          uVar3 = FUN_0056e210(0xffffffff,0);
          uVar1 = FUN_0068c7f0(param_1,uVar1,uVar3,uVar4);
        }
        uStack_4 = 0xffffffff;
        FUN_00681af0(uVar1,3,1);
        ExceptionList = pvStack_c;
        return;
      }
      if ((param_2 != '\0') || (iVar2 = FUN_00407180(0,100), iVar2 < 0x32)) {
        FUN_006d1aa0(0,0xffffffff,0,0);
        ExceptionList = pvStack_c;
        return;
      }
    }
  }
  ExceptionList = pvStack_c;
  return;
}

