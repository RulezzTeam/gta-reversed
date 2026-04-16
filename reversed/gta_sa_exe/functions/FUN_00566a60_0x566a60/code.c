/*
 * Decompiled function
 * Entry address: 0x566a60
 * Signature: undefined FUN_00566a60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_00408258 @ 0x563470 | (global)
 * CALLEE: FUN_00563a80 @ 0x563a80 | (global)
 * CALLEE: FUN_00563d00 @ 0x563d00 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: longlong | longlong
 */

void FUN_00566a60(float param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint unaff_EBP;
  uint uVar10;
  longlong lVar11;
  undefined4 uVar12;
  
  fVar1 = param_1 - 10.0;
  fVar2 = param_3 + 10.0;
  fVar3 = param_2 - 10.0;
  fVar4 = param_4 + 10.0;
  FUN_008219f0((double)(fVar1 * 0.02 + 60.0));
  uVar5 = FUN_00821b40();
  FUN_008219f0((double)(fVar3 * 0.02 + 60.0));
  uVar6 = FUN_00821b40();
  FUN_008219f0((double)(fVar2 * 0.02 + 60.0));
  iVar7 = FUN_00821b40();
  FUN_008219f0((double)(fVar4 * 0.02 + 60.0));
  iVar8 = FUN_00821b40();
  if (DAT_00b7cd78 == -1) {
    thunk_FUN_00408258();
    DAT_00b7cd78 = 1;
  }
  else {
    DAT_00b7cd78 = DAT_00b7cd78 + 1;
  }
  if ((int)uVar6 <= iVar8) {
    lVar11 = (ulonglong)unaff_EBP << 0x20;
    do {
      if ((int)uVar5 <= iVar7) {
        uVar10 = uVar5;
        do {
          iVar9 = (uVar10 & 0xf) + (uVar6 & 0xf) * 0x10;
          uVar12 = (undefined4)((ulonglong)lVar11 >> 0x20);
          lVar11 = CONCAT44(uVar12,fVar4);
          FUN_00563a80(&DAT_00b992b8 + iVar9 * 3,param_1,param_2,param_3,param_4,fVar1,fVar3,fVar2,
                       fVar4,uVar12);
          FUN_00563d00(&DAT_00b992bc + iVar9 * 3,param_1,param_2,param_3,param_4,fVar1,fVar3,fVar2,
                       fVar4);
          uVar10 = uVar10 + 1;
        } while ((int)uVar10 <= iVar7);
      }
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 <= iVar8);
  }
  return;
}

