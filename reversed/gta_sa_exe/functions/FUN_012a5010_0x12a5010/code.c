/*
 * Decompiled function
 * Entry address: 0x12a5010
 * Signature: undefined FUN_012a5010(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a4ea0 @ 0x12a4ea0 | (global)
 * CALLEE: FUN_012a52b0 @ 0x12a52b0 | (global)
 * CALLEE: FUN_012a4c60 @ 0x12a4c60 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * CALLEE: FUN_012a4eb0 @ 0x12a4eb0 | (global)
 * CALLEE: FUN_012a4ef0 @ 0x12a4ef0 | (global)
 * CALLEE: FUN_012a4f50 @ 0x12a4f50 | (global)
 * CALLEE: FUN_012a4fb0 @ 0x12a4fb0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined * * | undefined
 */

int FUN_012a5010(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iStack_14;
  undefined **ppuStack_10;
  int iStack_c;
  void *pvStack_8;
  
  iVar1 = FUN_012a4ea0();
  if (param_1 < iVar1) {
    ppuStack_10 = &PTR_LAB_01534ec4 + param_1 * 3;
    FUN_012a4c60();
    if (param_3 == (int *)0x0) {
      param_3 = &iStack_14;
    }
    pvStack_8 = (void *)(**(code **)*param_3)(ppuStack_10[1]);
    if (pvStack_8 == (void *)0x0) {
      iStack_c = 0;
    }
    else {
      _memcpy(pvStack_8,*ppuStack_10,(size_t)ppuStack_10[1]);
      iStack_c = 0;
      switch(ppuStack_10[2]) {
      case (undefined *)0x0:
        iStack_c = FUN_012a4eb0(pvStack_8,ppuStack_10[1],param_2);
        break;
      case (undefined *)0x1:
        iStack_c = FUN_012a4ef0(pvStack_8,ppuStack_10[1],param_2);
        break;
      case (undefined *)0x2:
        iStack_c = FUN_012a4f50(pvStack_8,ppuStack_10[1],param_2);
        break;
      case (undefined *)0x3:
        iStack_c = FUN_012a4fb0(pvStack_8,ppuStack_10[1],param_2);
        break;
      default:
        FUN_012a52b0(3);
        iStack_c = 0;
      }
      if (iStack_c == 0) {
        (**(code **)(*param_3 + 4))(pvStack_8);
      }
    }
  }
  else {
    FUN_012a52b0(4);
    iStack_c = 0;
  }
  return iStack_c;
}

