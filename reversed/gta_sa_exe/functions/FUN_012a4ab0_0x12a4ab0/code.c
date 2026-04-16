/*
 * Decompiled function
 * Entry address: 0x12a4ab0
 * Signature: undefined FUN_012a4ab0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_010983a0 @ 0x10983a0 | (global)
 * CALLEE: FUN_012a52b0 @ 0x12a52b0 | (global)
 * CALLEE: FUN_012a4c60 @ 0x12a4c60 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * CALLEE: FUN_012a4ba0 @ 0x12a4ba0 | (global)
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined * * | undefined
 * TYPE: undefined4 | undefined4
 */

int FUN_012a4ab0(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iStack_14;
  undefined **ppuStack_10;
  int iStack_c;
  void *pvStack_8;
  
  iVar1 = FUN_010983a0();
  if (param_1 < iVar1) {
    ppuStack_10 = &PTR_DAT_01534eb8 + param_1 * 3;
    FUN_012a4c60();
    if (param_4 == (int *)0x0) {
      param_4 = &iStack_14;
    }
    pvStack_8 = (void *)(**(code **)*param_4)(ppuStack_10[1]);
    if (pvStack_8 == (void *)0x0) {
      iStack_c = 0;
    }
    else if (pvStack_8 == (void *)0x0) {
      iStack_c = 0;
    }
    else {
      _memcpy(pvStack_8,*ppuStack_10,(size_t)ppuStack_10[1]);
      iStack_c = 0;
      if (ppuStack_10[2] == (undefined *)0x5) {
        iStack_c = FUN_012a4ba0(pvStack_8,ppuStack_10[1],param_2,param_3);
      }
      else {
        FUN_012a52b0(3);
        iStack_c = 0;
      }
      if (iStack_c == 0) {
        (**(code **)(*param_4 + 4))(pvStack_8);
      }
    }
  }
  else {
    FUN_012a52b0(4);
    iStack_c = 0;
  }
  return iStack_c;
}

