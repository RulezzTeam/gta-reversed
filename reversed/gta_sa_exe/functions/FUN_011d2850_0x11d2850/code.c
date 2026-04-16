/*
 * Decompiled function
 * Entry address: 0x11d2850
 * Signature: undefined FUN_011d2850(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * CALLEE: FUN_0115b470 @ 0x115b470 | (global)
 * CALLEE: ? @ (ram, 0x155794e, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557952, 4) | (global)
 * CALLEE: _malloc @ 0x115b447 | (global)
 * CALLEE: FUN_012a5a40 @ 0x12a5a40 | (global)
 * CALLEE: FUN_00d42400 @ 0xd42400 | (global)
 * CALLEE: FUN_00d42660 @ 0xd42660 | (global)
 * CALLEE: FUN_00d582b0 @ 0xd582b0 | (global)
 * CALLEE: FUN_00d42820 @ 0xd42820 | (global)
 * CALLEE: FUN_00d582d0 @ 0xd582d0 | (global)
 * CALLEE: ? @ (ram, 0x1557946, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_011d2850(undefined4 param_1)

{
  size_t _Size;
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_28d4 [5124];
  undefined1 auStack_14d0 [5124];
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  undefined4 uStack_bc;
  int iStack_b8;
  int iStack_b4;
  undefined1 auStack_b0 [132];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  void *pvStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012c84f6;
  pvStack_10 = ExceptionList;
  uStack_14 = 0x11d2872;
  uStack_20 = 0;
  uStack_28 = 0;
  iStack_b8 = 8;
  iStack_cc = 0;
  iStack_c8 = 0;
  iStack_c4 = 0;
  uStack_bc = 8;
  iStack_b4 = 0;
  iStack_1c = 0;
  ExceptionList = &pvStack_10;
  _memset(auStack_b0,0,0x80);
  _Size = _strlen(PTR_s_Software_SecuROM_0150bac8);
  _memcpy(auStack_b0,PTR_s_Software_SecuROM_0150bac8,_Size);
  FUN_0115b470(auStack_b0,&DAT_01549f3c);
  FUN_0115b470(auStack_b0,PTR_DAT_0150bacc);
  FUN_0115b470(auStack_b0,&DAT_01549f40);
  FUN_0115b470(auStack_b0,PTR_DAT_0150bad0);
  iVar1 = (*DAT_0155794e)(DAT_0150bac4,auStack_b0,0,0x20019,&uStack_2c);
  if (iVar1 == 0) {
    iVar1 = (*DAT_01557952)(uStack_2c,PTR_DAT_0150bad4,0,0,param_1,&iStack_b8);
    if ((iVar1 == 0) && (iStack_b8 != 0)) {
      iVar1 = (*DAT_01557952)(uStack_2c,PTR_DAT_0150bad8,0,0,0,&iStack_cc);
      if ((iVar1 == 0) && (iStack_cc != 0)) {
        pvStack_24 = _malloc(iStack_cc + 5);
        if (pvStack_24 != (void *)0x0) {
          iVar1 = (*DAT_01557952)(uStack_2c,PTR_DAT_0150bad8,0,0,pvStack_24,&iStack_cc);
          if ((iVar1 == 0) && (iStack_cc != 0)) {
            iVar1 = (*DAT_01557952)(uStack_2c,PTR_DAT_0150badc,0,0,&iStack_c8,&uStack_bc);
            if (iVar1 == 0) {
              iStack_b4 = FUN_012a5a40(iStack_cc,pvStack_24,0);
              iStack_1c = FUN_012a5a40(8,param_1,0);
              iStack_18 = iStack_b4 + iStack_1c;
              uStack_14 = 0;
              if ((iStack_18 == iStack_c8) && (iStack_c4 == 0)) {
                uStack_20 = 1;
                FUN_00d42400(auStack_14d0,s_7001E53A05ED0E7750BEF82A5028A0B5_01549f48,iStack_b4,
                             iStack_1c,iStack_18,iStack_c8);
                uStack_8 = 0;
                uVar2 = FUN_00d42660();
                FUN_00d582b0(uVar2);
                uStack_8 = 0xffffffff;
                FUN_00d42820();
              }
              else {
                FUN_00d42400(auStack_28d4,s_7001E53A05ED0E7750BEF82A5028A0B5_0154a060,iStack_b4,
                             iStack_1c,iStack_18,iStack_c8);
                uStack_8 = 1;
                uVar2 = FUN_00d42660();
                FUN_00d582d0(uVar2);
                uStack_8 = 0xffffffff;
                FUN_00d42820();
              }
            }
          }
        }
      }
    }
    (*DAT_01557946)(uStack_2c);
  }
  ExceptionList = pvStack_10;
  return uStack_20;
}

