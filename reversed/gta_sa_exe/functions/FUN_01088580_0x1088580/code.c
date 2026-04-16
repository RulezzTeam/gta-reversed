/*
 * Decompiled function
 * Entry address: 0x1088580
 * Signature: undefined FUN_01088580(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01087fe0 @ 0x1087fe0 | (global)
 * CALLEE: ? @ (ram, 0x155783a, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557632, 4) | (global)
 * CALLEE: FUN_00d42400 @ 0xd42400 | (global)
 * CALLEE: FUN_00d42660 @ 0xd42660 | (global)
 * CALLEE: FUN_00d582b0 @ 0xd582b0 | (global)
 * CALLEE: FUN_00d42820 @ 0xd42820 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: short[2] | short[2
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_01088580(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_2830 [5124];
  undefined1 auStack_142c [5124];
  short asStack_28 [2];
  uint uStack_24;
  int iStack_20;
  int iStack_1c;
  undefined1 auStack_18 [4];
  int iStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012c15e6;
  pvStack_10 = ExceptionList;
  iStack_14 = 0x10885a2;
  ExceptionList = &pvStack_10;
  iStack_1c = FUN_01087fe0();
  if (iStack_1c == -1) {
    iStack_14 = -1;
  }
  else {
    iStack_14 = 0;
    uStack_24 = 0x50000003;
    iVar1 = (*DAT_0155783a)(iStack_1c,0x222020,asStack_28,0x10,asStack_28,0x10,auStack_18,0);
    if (iVar1 == 0) {
      (*DAT_01557632)(iStack_1c);
      iStack_14 = -1;
    }
    else {
      if (asStack_28[0] == 0) {
        iStack_14 = 1;
      }
      if ((asStack_28[0] == 1) && ((ushort)uStack_24 < 2)) {
        iStack_14 = 1;
      }
      if (((asStack_28[0] == 1) && ((ushort)uStack_24 == 2)) && (iStack_20 == 0)) {
        iStack_14 = 1;
      }
      if (iStack_14 == 0) {
        FUN_00d42400(auStack_2830,s_70010CEB2DD71D0A0C043D003C0D63FA_0153e360,asStack_28[0],
                     uStack_24 & 0xffff,iStack_20);
        uStack_8 = 1;
        uVar2 = FUN_00d42660();
        FUN_00d582b0(uVar2);
        uStack_8 = 0xffffffff;
        FUN_00d42820();
      }
      else {
        FUN_00d42400(auStack_142c,s_7001CE7A6822870BECD67B61D517C990_0153e298,asStack_28[0],
                     uStack_24 & 0xffff,iStack_20,1,2,1);
        uStack_8 = 0;
        uVar2 = FUN_00d42660();
        FUN_00d582b0(uVar2);
        uStack_8 = 0xffffffff;
        FUN_00d42820();
      }
      (*DAT_01557632)(iStack_1c);
    }
  }
  ExceptionList = pvStack_10;
  return iStack_14;
}

