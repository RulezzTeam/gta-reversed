/*
 * Decompiled function
 * Entry address: 0x11d34d0
 * Signature: undefined FUN_011d34d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01138b70 @ 0x1138b70 | (global)
 * CALLEE: FUN_00d44440 @ 0xd44440 | (global)
 * CALLEE: FUN_00d446c0 @ 0xd446c0 | (global)
 * CALLEE: FUN_0115b470 @ 0x115b470 | (global)
 * CALLEE: FUN_01134db0 @ 0x1134db0 | (global)
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: _memcmp @ 0x115c5b0 | (global)
 * CALLEE: FUN_00f73370 @ 0xf73370 | (global)
 * CALLEE: operator_new @ 0x115cedd | (global)
 * CALLEE: FUN_010932f0 @ 0x10932f0 | (global)
 * CALLEE: FUN_012a3d20 @ 0x12a3d20 | (global)
 * CALLEE: FUN_012a3d80 @ 0x12a3d80 | (global)
 * CALLEE: FUN_011d3420 @ 0x11d3420 | (global)
 * CALLEE: FUN_012a3ec0 @ 0x12a3ec0 | (global)
 * CALLEE: FUN_012a7240 @ 0x12a7240 | (global)
 * CALLEE: FUN_00d42400 @ 0xd42400 | (global)
 * CALLEE: FUN_00d42660 @ 0xd42660 | (global)
 * CALLEE: FUN_011d33c0 @ 0x11d33c0 | (global)
 * CALLEE: FUN_00d42820 @ 0xd42820 | (global)
 * CALLEE: _free @ 0x115ced8 | (global)
 * CALLEE: FUN_011689e0 @ 0x11689e0 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: undefined * | undefined
 * TYPE: undefined4 | undefined4
 * TYPE: typedef size_t uint | typedef size_t uint
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_011d34d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  size_t _Size;
  undefined4 uVar2;
  undefined *puVar3;
  undefined1 auStack_bd84 [5124];
  undefined1 auStack_a980 [5124];
  undefined1 auStack_957c [5124];
  undefined1 auStack_8178 [5124];
  undefined1 auStack_6d74 [5124];
  undefined1 auStack_5970 [5124];
  undefined1 auStack_456c [5124];
  void *pvStack_3168;
  float fStack_1164;
  float fStack_1160;
  float fStack_115c;
  float fStack_1158;
  int iStack_1154;
  undefined1 auStack_1150 [4096];
  int iStack_150;
  int iStack_14c;
  int iStack_148;
  undefined1 auStack_144 [20];
  undefined1 auStack_130 [260];
  char *pcStack_2c;
  uint uStack_18;
  void *pvStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  int iStack_8;
  
  iStack_8 = 0xffffffff;
  puStack_c = &LAB_012c8578;
  pvStack_10 = ExceptionList;
  pvStack_14 = (void *)0x11d34f2;
  ExceptionList = &pvStack_10;
  iVar1 = FUN_01138b70(0);
  if (iVar1 == 0) {
    puVar3 = &DAT_0154a7cc;
    FUN_00d44440(&DAT_0154a7cc);
    FUN_00d446c0();
    FUN_0115b470(auStack_130);
  }
  else {
    puVar3 = &DAT_0154a7bc;
    FUN_00d44440(&DAT_0154a7bc);
    FUN_00d446c0();
    FUN_0115b470(auStack_130);
  }
  FUN_0115b470(auStack_130);
  uStack_18 = 0;
  pcStack_2c = (char *)FUN_01134db0();
  _Size = _strlen(pcStack_2c);
  iVar1 = _memcmp(&LAB_0150baec,pcStack_2c,_Size);
  if (iVar1 == 0) {
    uVar2 = 5;
  }
  else {
    FUN_00f73370();
    pvStack_3168 = operator_new(DAT_0150bae8);
    if (pvStack_3168 != (void *)0x0) {
      pvStack_14 = pvStack_3168;
      FUN_010932f0(&LAB_0150baec,0,DAT_0150bae8,pvStack_3168);
      FUN_012a3d20();
      iStack_8 = 0;
      iStack_148 = 0;
      while (iVar1 = FUN_012a3d80(), iStack_148 < iVar1) {
        iVar1 = FUN_011d3420(auStack_144,iStack_148,1,param_1 + 0x381,param_2);
        if (iVar1 != 0) {
          uStack_18 = uStack_18 | 0x20000;
        }
        iVar1 = FUN_011d3420(auStack_144,iStack_148,2,param_1 + 0x481,param_2);
        if (iVar1 != 0) {
          uStack_18 = uStack_18 | 0x20000;
        }
        iVar1 = FUN_011d3420(auStack_144,iStack_148,3,param_1 + 0x581,param_2);
        if (iVar1 != 0) {
          uStack_18 = uStack_18 | 0x20000;
        }
        iVar1 = FUN_011d3420(auStack_144,iStack_148,4,param_1 + 0x181,param_2);
        if (iVar1 != 0) {
          uStack_18 = uStack_18 | 0x20000;
        }
        iVar1 = FUN_011d3420(auStack_144,iStack_148,5,param_1 + 0x69d,param_2);
        if (iVar1 != 0) {
          uStack_18 = uStack_18 | 0x20000;
        }
        iVar1 = FUN_011d3420(auStack_144,iStack_148,6,param_1 + 0x6dd,param_2);
        if (iVar1 != 0) {
          uStack_18 = uStack_18 | 0x20000;
        }
        iVar1 = FUN_011d3420(auStack_144,iStack_148,7,param_1 + 0x8dd,param_2);
        if (iVar1 != 0) {
          uStack_18 = uStack_18 | 0x20000;
        }
        iVar1 = FUN_011d3420(auStack_144,iStack_148,8,param_1 + 0x9dd,param_2);
        if (iVar1 != 0) {
          uStack_18 = uStack_18 | 0x20000;
        }
        iVar1 = FUN_011d3420(auStack_144,iStack_148,9,param_1 + 0xbdd,param_2);
        if (iVar1 != 0) {
          uStack_18 = uStack_18 | 0x20000;
        }
        iVar1 = FUN_011d3420(auStack_144,iStack_148,10,param_1 + 0xedd,param_2);
        if (iVar1 != 0) {
          uStack_18 = uStack_18 | 0x20000;
        }
        iVar1 = FUN_011d3420(auStack_144,iStack_148,0xb,param_1 + 0x10dd,param_2);
        if (iVar1 != 0) {
          uStack_18 = uStack_18 | 0x20000;
        }
        iStack_150 = 0x1000;
        iStack_14c = FUN_012a3ec0(iStack_148,0xc,auStack_1150,&iStack_150);
        if ((iStack_14c == 0) && (8 < iStack_150)) {
          iStack_1154 = FUN_012a7240(auStack_1150,iStack_150,auStack_130);
          if (iStack_1154 == 0) {
            FUN_00d42400(auStack_456c,s_row__02d________02d_0154a800,iStack_148,0xc);
            iStack_8._0_1_ = 1;
            uVar2 = FUN_00d42660();
            FUN_011d33c0(param_2,param_3,uVar2);
            iStack_8._0_1_ = 0;
            FUN_00d42820();
            if ((float)_DAT_0154a880 <= fStack_1164) {
              FUN_00d42400(auStack_5970,s_chksum_matched_0154a818);
              iStack_8._0_1_ = 2;
              uVar2 = FUN_00d42660();
              FUN_011d33c0(param_2,param_3,uVar2);
              iStack_8._0_1_ = 0;
              FUN_00d42820();
              uStack_18 = uStack_18 | 0x40000;
            }
            FUN_00d42400(auStack_6d74,s_chk__2_2f_0154a82c,(double)fStack_1164);
            iStack_8._0_1_ = 3;
            uVar2 = FUN_00d42660();
            FUN_011d33c0(param_2,param_3,uVar2);
            iStack_8._0_1_ = 0;
            FUN_00d42820();
            FUN_00d42400(auStack_8178,s_api__2_2f_0154a838,(double)fStack_115c);
            iStack_8._0_1_ = 4;
            uVar2 = FUN_00d42660();
            FUN_011d33c0(param_2,param_3,uVar2);
            iStack_8._0_1_ = 0;
            FUN_00d42820();
            FUN_00d42400(auStack_957c,s_lnk__2_2f_0154a844,(double)fStack_1158);
            iStack_8._0_1_ = 5;
            uVar2 = FUN_00d42660();
            FUN_011d33c0(param_2,param_3,uVar2);
            iStack_8._0_1_ = 0;
            FUN_00d42820();
            FUN_00d42400(auStack_a980,s_seq__2_2f_0154a850,(double)fStack_1160);
            iStack_8._0_1_ = 6;
            FUN_00d42660();
            FUN_011d33c0(param_2,param_3);
            iStack_8 = (uint)iStack_8._1_3_ << 8;
            FUN_00d42820();
          }
          else {
            uVar2 = FUN_00d42400(auStack_bd84,s_pe_signature_check_failed__err___0154a85c);
            iStack_8._0_1_ = 7;
            FUN_00d42660(puVar3,uVar2);
            FUN_011d33c0(param_2,param_3);
            iStack_8 = (uint)iStack_8._1_3_ << 8;
            FUN_00d42820();
          }
        }
        if (uStack_18 != 0) break;
        iStack_148 = iStack_148 + 1;
      }
      _free(pvStack_14);
      iStack_8 = 0xffffffff;
      FUN_011689e0();
    }
    if (uStack_18 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 6;
    }
  }
  ExceptionList = pvStack_10;
  return uVar2;
}

