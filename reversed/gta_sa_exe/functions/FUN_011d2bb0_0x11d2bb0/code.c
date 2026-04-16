/*
 * Decompiled function
 * Entry address: 0x11d2bb0
 * Signature: undefined FUN_011d2bb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a5a40 @ 0x12a5a40 | (global)
 * CALLEE: ? @ (ram, 0x155794a, 4) | (global)
 * CALLEE: ? @ (ram, 0x155795a, 4) | (global)
 * CALLEE: FUN_00d42400 @ 0xd42400 | (global)
 * CALLEE: FUN_00d42660 @ 0xd42660 | (global)
 * CALLEE: FUN_00d582b0 @ 0xd582b0 | (global)
 * CALLEE: FUN_00d42820 @ 0xd42820 | (global)
 * CALLEE: ? @ (ram, 0x1557946, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_011d2bb0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_1434 [5124];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012c850b;
  pvStack_10 = ExceptionList;
  uStack_14 = 0x11d2bd2;
  uStack_20 = 0;
  iStack_28 = 0;
  iStack_1c = 0;
  ExceptionList = &pvStack_10;
  iStack_28 = FUN_012a5a40(param_2,param_1,0);
  iStack_1c = FUN_012a5a40(8,&stack0x0000000c,0);
  iStack_18 = iStack_28 + iStack_1c;
  uStack_14 = 0;
  iVar1 = (*DAT_0155794a)(DAT_0150bac4,PTR_s_Software_SecuROM_0150bac8,0,0,0,0xf003f,0,&uStack_24,0)
  ;
  if (iVar1 == 0) {
    iVar1 = (*DAT_0155794a)(uStack_24,PTR_DAT_0150bacc,0,0,0,0xf003f,0,&uStack_2c,0);
    if (iVar1 == 0) {
      iVar1 = (*DAT_0155794a)(uStack_2c,PTR_DAT_0150bad0,0,0,0,0xf003f,0,&uStack_30,0);
      if (iVar1 == 0) {
        iVar1 = (*DAT_0155795a)(uStack_30,PTR_DAT_0150bad4,0,3,&stack0x0000000c,8);
        if (iVar1 == 0) {
          iVar1 = (*DAT_0155795a)(uStack_30,PTR_DAT_0150bad8,0,3,param_1,param_2);
          if (iVar1 == 0) {
            iVar1 = (*DAT_0155795a)(uStack_30,PTR_DAT_0150badc,0,3,&iStack_18,8);
            if (iVar1 == 0) {
              uStack_20 = 1;
              FUN_00d42400(auStack_1434,s_7001546320C5E518DFBB86E00F1C1E20_0154a1f8,iStack_28,
                           iStack_1c,iStack_18,uStack_14);
              uStack_8 = 0;
              uVar2 = FUN_00d42660();
              FUN_00d582b0(uVar2);
              uStack_8 = 0xffffffff;
              FUN_00d42820();
            }
          }
        }
      }
      (*DAT_01557946)(uStack_30);
    }
    (*DAT_01557946)(uStack_2c);
  }
  (*DAT_01557946)(uStack_24);
  ExceptionList = pvStack_10;
  return uStack_20;
}

