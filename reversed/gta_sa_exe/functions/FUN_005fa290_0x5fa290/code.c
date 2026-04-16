/*
 * Decompiled function
 * Entry address: 0x5fa290
 * Signature: undefined FUN_005fa290(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681740 @ 0x681740 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_00684190 @ 0x684190 | (global)
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_005f7540 @ 0x5f7540 | (global)
 * CALLEE: FUN_0061a3a0 @ 0x61a3a0 | (global)
 * CALLEE: FUN_005f6190 @ 0x5f6190 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_00618970 @ 0x618970 | (global)
 * CALLEE: FUN_005f6200 @ 0x5f6200 | (global)
 * CALLEE: FUN_00684200 @ 0x684200 | (global)
 * TYPE: void * | void
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_005fa290(int *param_1,int param_2)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iStack_b4;
  float fStack_b0;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  undefined1 auStack_9c [28];
  undefined1 auStack_80 [116];
  void *pvStack_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083e38e;
  pvStack_c = ExceptionList;
  if (((((param_2 != 0) && (ExceptionList = &pvStack_c, iVar3 = FUN_00681740(0x390), iVar3 != 0)) &&
       (param_1[10] != 0)) &&
      ((*(int *)(param_1[10] + 0x534) == 1 && (*(int *)(param_2 + 0x598) != 0)))) &&
     (*(int *)(param_2 + 0x598) != 1)) {
    fStack_b0 = 999999.0;
    iVar3 = 0;
    piVar7 = param_1 + 3;
    iStack_b4 = 7;
    do {
      iVar1 = *piVar7;
      if (iVar1 != 0) {
        iVar6 = *(int *)(iVar1 + 0x14) + 0x30;
        if (*(int *)(iVar1 + 0x14) == 0) {
          iVar6 = iVar1 + 4;
        }
        if (*(int *)(param_2 + 0x14) == 0) {
          iVar4 = param_2 + 4;
        }
        else {
          iVar4 = *(int *)(param_2 + 0x14) + 0x30;
        }
        FUN_0040fe60(&fStack_a8,iVar4,iVar6);
        fVar2 = fStack_a8 * fStack_a8 + fStack_a4 * fStack_a4 + fStack_a0 * fStack_a0;
        if (fVar2 < fStack_b0) {
          iVar3 = iVar1;
          fStack_b0 = fVar2;
        }
      }
      piVar7 = piVar7 + 1;
      iStack_b4 = iStack_b4 + -1;
    } while (iStack_b4 != 0);
    if (((iVar3 != 0) && (16.0 <= fStack_b0)) && (fStack_b0 <= 100.0)) {
      fStack_a8 = 0.0;
      fStack_a4 = 0.0;
      fStack_a0 = 0.0;
      FUN_00684190("CompDoDealResp",param_2,1,0,0,0,0);
      uStack_4 = 0;
      FUN_0061a390();
      uStack_4._0_1_ = 1;
      FUN_005f7540(iVar3,auStack_80,param_1 + 0xf,0xffffffff,0);
      uStack_4._0_1_ = 0;
      FUN_0061a3a0();
      FUN_005f6190(0,iVar3,0,0);
      uStack_4 = CONCAT31(uStack_4._1_3_,2);
      FUN_004ab420(auStack_9c,0);
      piVar7 = param_1 + 3;
      iStack_b4 = 8;
      do {
        iVar1 = *piVar7;
        if ((iVar1 != 0) && (iVar1 != iVar3)) {
          uVar5 = FUN_00407180(3000,6000);
          FUN_00618970("CompDoDealResp",iVar1,iVar3,uVar5,5,0,1,0x3e800000,500,3,0);
        }
        piVar7 = piVar7 + 1;
        iStack_b4 = iStack_b4 + -1;
      } while (iStack_b4 != 0);
      *param_1 = param_2;
      uStack_4 = uStack_4 & 0xffffff00;
      FUN_005f6200();
      uStack_4 = 0xffffffff;
      FUN_00684200();
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

