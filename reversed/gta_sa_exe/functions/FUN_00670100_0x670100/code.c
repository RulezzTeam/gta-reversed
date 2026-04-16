/*
 * Decompiled function
 * Entry address: 0x670100
 * Signature: undefined FUN_00670100(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f7e80 @ 0x5f7e80 | (global)
 * CALLEE: FUN_00669f60 @ 0x669f60 | (global)
 * CALLEE: FUN_005f6aa0 @ 0x5f6aa0 | (global)
 * CALLEE: FUN_004af820 @ 0x4af820 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_0066af60 @ 0x66af60 | (global)
 * CALLEE: FUN_004af890 @ 0x4af890 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: undefined2 | undefined2
 * TYPE: undefined * * | undefined
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00670100(int param_1)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int in_ECX;
  float *pfVar5;
  int iVar6;
  undefined **ppuStack_30;
  float fStack_2c;
  float fStack_28;
  undefined2 uStack_22;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008455a8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar2 = FUN_005f7e80(param_1);
  if (iVar2 != 0) {
    ExceptionList = pvStack_c;
    return 0;
  }
  FUN_00669f60(param_1,&fStack_18,in_ECX + 0x1c);
  pfVar5 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
  if (*(int *)(param_1 + 0x14) == 0) {
    pfVar5 = (float *)(param_1 + 4);
  }
  iVar2 = *(int *)(param_1 + 0x47c);
  iVar6 = 0;
  do {
    iVar1 = *(int *)(iVar2 + 0x130 + iVar6 * 4);
    iVar6 = iVar6 + 1;
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x14) == 0) {
        pfVar3 = (float *)(iVar1 + 4);
      }
      else {
        pfVar3 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
      }
      ppuStack_30 = (undefined **)(*pfVar3 - fStack_18);
      fStack_2c = pfVar3[1] - fStack_14;
      fStack_28 = pfVar3[2] - fStack_10;
      if (0.0 < (float)ppuStack_30 * (*pfVar5 - fStack_18) +
                fStack_2c * (pfVar5[1] - fStack_14) + fStack_28 * (pfVar5[2] - fStack_10)) {
        if ((float)ppuStack_30 * (float)ppuStack_30 + fStack_2c * fStack_2c + fStack_28 * fStack_28
            < 25.0) {
          iVar4 = FUN_005f7e80(iVar1);
          if ((iVar4 != 0) && (iVar4 = FUN_005f6aa0(), 0 < iVar4)) {
            FUN_004af820(iVar1);
            ppuStack_30 = &PTR_FUN_0086cac8;
            uStack_4 = 0;
            uStack_22 = 0x3ac;
            FUN_004ab420(&ppuStack_30,0);
            FUN_0066af60(param_1);
            uStack_4 = 0xffffffff;
            ppuStack_30 = &PTR_FUN_0086cac8;
            FUN_004af890();
            ExceptionList = pvStack_c;
            return 1;
          }
        }
      }
    }
    if (0xf < iVar6) {
      ExceptionList = pvStack_c;
      return 0;
    }
  } while( true );
}

