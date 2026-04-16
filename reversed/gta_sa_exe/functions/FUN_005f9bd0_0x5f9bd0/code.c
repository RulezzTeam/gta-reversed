/*
 * Decompiled function
 * Entry address: 0x5f9bd0
 * Signature: undefined FUN_005f9bd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00660270 @ 0x660270 | (global)
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_005f7540 @ 0x5f7540 | (global)
 * CALLEE: FUN_0061a3a0 @ 0x61a3a0 | (global)
 * CALLEE: FUN_00660310 @ 0x660310 | (global)
 * TYPE: float * | float
 * TYPE: int * | int
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 FUN_005f9bd0(int param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  int *piVar5;
  int iStack_44;
  undefined1 auStack_34 [40];
  void *pvStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083e2d0;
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
        (*pfVar2 - *pfVar4) * (*pfVar2 - *pfVar4) <= 64.0) {
      piVar5 = (int *)(param_1 + 0xc);
      iStack_44 = 8;
      ExceptionList = &pvStack_c;
      do {
        iVar1 = *piVar5;
        if (iVar1 != 0) {
          _rand();
          iVar3 = FUN_00821b40();
          FUN_00660270(param_1,param_2,(iVar3 - param_5) + param_4);
          iStack_4 = 0;
          FUN_0061a390();
          iStack_4._0_1_ = 1;
          FUN_005f7540(iVar1,auStack_34,param_1 + 0x3c,0xffffffff,0);
          iStack_4 = (uint)iStack_4._1_3_ << 8;
          FUN_0061a3a0();
          iStack_4 = 0xffffffff;
          FUN_00660310();
        }
        piVar5 = piVar5 + 1;
        iStack_44 = iStack_44 + -1;
      } while (iStack_44 != 0);
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

