/*
 * Decompiled function
 * Entry address: 0x5f9d50
 * Signature: undefined FUN_005f9d50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d3ae0 @ 0x6d3ae0 | (global)
 * CALLEE: FUN_0065fac0 @ 0x65fac0 | (global)
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_005f7540 @ 0x5f7540 | (global)
 * CALLEE: FUN_0061a3a0 @ 0x61a3a0 | (global)
 * CALLEE: FUN_0065fb60 @ 0x65fb60 | (global)
 * CALLEE: FUN_0065fed0 @ 0x65fed0 | (global)
 * CALLEE: FUN_0065ff60 @ 0x65ff60 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float * | float
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 FUN_005f9d50(int param_1,int param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  int *piVar5;
  int iStack_94;
  int iStack_90;
  undefined1 auStack_7c [68];
  undefined1 auStack_38 [44];
  void *pvStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083e319;
  pvStack_c = ExceptionList;
  if ((param_2 != 0) && (iVar1 = *(int *)(param_1 + 0x28), iVar1 != 0)) {
    if (*(int *)(iVar1 + 0x14) == 0) {
      pfVar4 = (float *)(iVar1 + 4);
    }
    else {
      pfVar4 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
    }
    if (*(int *)(param_2 + 0x14) == 0) {
      pfVar2 = (float *)(param_2 + 4);
    }
    else {
      pfVar2 = (float *)(*(int *)(param_2 + 0x14) + 0x30);
    }
    if ((pfVar2[2] - pfVar4[2]) * (pfVar2[2] - pfVar4[2]) +
        (pfVar2[1] - pfVar4[1]) * (pfVar2[1] - pfVar4[1]) +
        (*pfVar2 - *pfVar4) * (*pfVar2 - *pfVar4) <= 144.0) {
      if ((((*(uint *)(param_2 + 0x46c) & 0x100) == 0) || (*(int *)(param_2 + 0x58c) == 0)) ||
         (*(int *)(*(int *)(param_2 + 0x58c) + 0x594) != 0)) {
        piVar5 = (int *)(param_1 + 0xc);
        iStack_94 = 8;
        ExceptionList = &pvStack_c;
        do {
          iVar1 = *piVar5;
          if (iVar1 != 0) {
            if (param_4 == '\0') {
              FUN_0065fed0(param_2,1,12000,20000);
              iStack_4 = 4;
              FUN_0061a390();
              iStack_4._0_1_ = 5;
              FUN_005f7540(iVar1,auStack_38,param_1 + 0x3c,0xffffffff,0);
              iStack_4 = CONCAT31(iStack_4._1_3_,4);
              FUN_0061a3a0();
            }
            else {
              FUN_0065fed0(param_2,2,12000,20000);
              iStack_4 = 2;
              FUN_0061a390();
              iStack_4._0_1_ = 3;
              FUN_005f7540(iVar1,auStack_7c,param_1 + 0x3c,0xffffffff,0);
              iStack_4 = CONCAT31(iStack_4._1_3_,2);
              FUN_0061a3a0();
            }
            iStack_4 = 0xffffffff;
            FUN_0065ff60();
          }
          piVar5 = piVar5 + 1;
          iStack_94 = iStack_94 + -1;
        } while (iStack_94 != 0);
      }
      else if (param_4 == '\0') {
        piVar5 = (int *)(param_1 + 0xc);
        iStack_90 = 8;
        ExceptionList = &pvStack_c;
        do {
          iVar1 = *piVar5;
          if ((iVar1 != 0) && (iVar3 = FUN_006d3ae0(), iVar3 != -1)) {
            FUN_0065fac0(*(undefined4 *)(param_2 + 0x58c),0xffffffff,0,0x3e800000,0x3f266666);
            iStack_4 = 0;
            FUN_0061a390();
            iStack_4._0_1_ = 1;
            FUN_005f7540(iVar1,auStack_7c,param_1 + 0x3c,0xffffffff,0);
            iStack_4 = (uint)iStack_4._1_3_ << 8;
            FUN_0061a3a0();
            iStack_4 = 0xffffffff;
            FUN_0065fb60();
          }
          piVar5 = piVar5 + 1;
          iStack_90 = iStack_90 + -1;
        } while (iStack_90 != 0);
      }
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

