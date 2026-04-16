/*
 * Decompiled function
 * Entry address: 0x12a5410
 * Signature: undefined FUN_012a5410(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a5350 @ 0x12a5350 | (global)
 * CALLEE: FUN_00d42400 @ 0xd42400 | (global)
 * CALLEE: FUN_00d42660 @ 0xd42660 | (global)
 * CALLEE: ? @ (ram, 0x15576d2, 4) | (global)
 * CALLEE: FUN_00d42820 @ 0xd42820 | (global)
 * CALLEE: FUN_012a52c0 @ 0x12a52c0 | (global)
 * CALLEE: FUN_012a52b0 @ 0x12a52b0 | (global)
 * TYPE: int | int
 * TYPE: undefined * * | undefined
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_012a5410(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_1430 [5124];
  undefined **ppuStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  uint uStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012f9aab;
  pvStack_10 = ExceptionList;
  iStack_20 = DAT_01422cdc;
  if (DAT_01422cd4 == 0) {
    iStack_24 = 0;
  }
  else {
    uStack_14 = DAT_01422cd8 >> 3;
    if (DAT_01422cdc < (int)(uStack_14 - 1)) {
      ExceptionList = &pvStack_10;
      *(undefined4 *)(DAT_01422cd4 + DAT_01422cdc * 8) = param_2;
      ppuStack_2c = &PTR_LAB_01534ef8;
      iStack_24 = FUN_012a5350(&PTR_LAB_01534ef8,param_3);
      if (iStack_24 == 0) {
        iStack_24 = 0;
      }
      else {
        DAT_01422cdc = DAT_01422cdc + 1;
        uVar1 = FUN_00d42400(auStack_1430,s_idx__d_0154ef40,iStack_20);
        uStack_8 = 0;
        uVar1 = FUN_00d42660(uVar1);
        (*DAT_015576d2)(uVar1);
        uStack_8 = 0xffffffff;
        FUN_00d42820();
        iStack_1c = iStack_20;
        uStack_18 = param_1;
        iStack_28 = 0;
        iStack_28 = FUN_012a52c0(iStack_24,ppuStack_2c[1],&iStack_1c,2);
        if (iStack_28 != 2) {
          FUN_012a52b0(2);
          iStack_24 = 0;
        }
      }
    }
    else {
      *(undefined4 *)(DAT_01422cd4 + -4 + uStack_14 * 8) = 0xfffffffd;
      *(undefined4 *)(DAT_01422cd4 + -8 + uStack_14 * 8) = 0xfffffffd;
      iStack_24 = 0;
    }
  }
  ExceptionList = pvStack_10;
  return iStack_24;
}

