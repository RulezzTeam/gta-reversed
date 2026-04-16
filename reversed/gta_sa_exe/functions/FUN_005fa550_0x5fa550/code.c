/*
 * Decompiled function
 * Entry address: 0x5fa550
 * Signature: undefined FUN_005fa550(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681740 @ 0x681740 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_00684210 @ 0x684210 | (global)
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_005f7540 @ 0x5f7540 | (global)
 * CALLEE: FUN_0061a3a0 @ 0x61a3a0 | (global)
 * CALLEE: FUN_005f6190 @ 0x5f6190 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_00618970 @ 0x618970 | (global)
 * CALLEE: FUN_005f6200 @ 0x5f6200 | (global)
 * CALLEE: FUN_00684280 @ 0x684280 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined * * | undefined
 * TYPE: uint | uint
 */

undefined4 FUN_005fa550(int *param_1,int param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined **ppuStack_a8;
  undefined1 auStack_a0 [28];
  undefined1 auStack_84 [120];
  void *pvStack_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083e3c1;
  pvStack_c = ExceptionList;
  if (((((param_2 != 0) && (ExceptionList = &pvStack_c, iVar2 = FUN_00681740(0x390), iVar2 != 0)) &&
       (param_1[10] != 0)) &&
      ((*(int *)(param_1[10] + 0x534) == 1 && (*(int *)(param_2 + 0x598) != 0)))) &&
     (*(int *)(param_2 + 0x598) != 1)) {
    ppuStack_a8 = (undefined **)(param_1 + 3);
    fStack_b8 = 999999.0;
    iVar2 = 0;
    iStack_bc = 7;
    do {
      iVar4 = (int)*ppuStack_a8;
      if (iVar4 != 0) {
        iVar6 = *(int *)(iVar4 + 0x14) + 0x30;
        if (*(int *)(iVar4 + 0x14) == 0) {
          iVar6 = iVar4 + 4;
        }
        if (*(int *)(param_2 + 0x14) == 0) {
          iVar3 = param_2 + 4;
        }
        else {
          iVar3 = *(int *)(param_2 + 0x14) + 0x30;
        }
        FUN_0040fe60(&fStack_b4,iVar3,iVar6);
        fVar1 = fStack_b4 * fStack_b4 + fStack_b0 * fStack_b0 + fStack_ac * fStack_ac;
        if (fVar1 < fStack_b8) {
          iVar2 = iVar4;
          fStack_b8 = fVar1;
        }
      }
      ppuStack_a8 = ppuStack_a8 + 1;
      iStack_bc = iStack_bc + -1;
    } while (iStack_bc != 0);
    if (((iVar2 != 0) && (16.0 <= fStack_b8)) && (fStack_b8 <= 100.0)) {
      iVar4 = FUN_00407180(0,6);
      fStack_b4 = 0.0;
      fStack_b0 = 0.0;
      fStack_ac = 0.0;
      FUN_00684210("CompGreetResp",param_2,1,0,iVar4,0,0,0);
      uStack_4 = 0;
      FUN_0061a390();
      ppuStack_a8 = &PTR_FUN_00859cfc;
      uStack_4._0_1_ = 1;
      FUN_005f7540(iVar2,auStack_84,param_1 + 0xf,0xffffffff,0);
      uStack_4._0_1_ = 0;
      ppuStack_a8 = &PTR_FUN_00859cfc;
      FUN_0061a3a0();
      FUN_005f6190(iVar4 + 1,iVar2,0,0);
      uStack_4 = CONCAT31(uStack_4._1_3_,2);
      FUN_004ab420(auStack_a0,0);
      piVar7 = param_1 + 3;
      iStack_bc = 8;
      do {
        iVar4 = *piVar7;
        if ((iVar4 != 0) && (iVar4 != iVar2)) {
          uVar5 = FUN_00407180(3000,6000);
          FUN_00618970("CompGreetResp",iVar4,iVar2,uVar5,5,0,1,0x3e800000,500,3,0);
        }
        piVar7 = piVar7 + 1;
        iStack_bc = iStack_bc + -1;
      } while (iStack_bc != 0);
      *param_1 = param_2;
      uStack_4 = uStack_4 & 0xffffff00;
      FUN_005f6200();
      uStack_4 = 0xffffffff;
      FUN_00684280();
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

