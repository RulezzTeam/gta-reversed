/*
 * Decompiled function
 * Entry address: 0x45f050
 * Signature: undefined FUN_0045f050(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0045ecd0 @ 0x45ecd0 | (global)
 * CALLEE: FUN_00572300 @ 0x572300 | (global)
 * CALLEE: thunk_FUN_015678d0 @ 0x411e30 | (global)
 * CALLEE: FUN_0040eb70 @ 0x40eb70 | (global)
 * CALLEE: FUN_0045e220 @ 0x45e220 | (global)
 * CALLEE: thunk_FUN_004058d5 @ 0x45d430 | (global)
 * CALLEE: FUN_0050bf00 @ 0x50bf00 | (global)
 * CALLEE: thunk_FUN_0040116d @ 0x50ac20 | (global)
 * CALLEE: FUN_0050b5d0 @ 0x50b5d0 | (global)
 * CALLEE: FUN_00539d50 @ 0x539d50 | (global)
 * CALLEE: FUN_00506e10 @ 0x506e10 | (global)
 * CALLEE: FUN_00506de0 @ 0x506de0 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_004f5b20 @ 0x4f5b20 | (global)
 * CALLEE: FUN_00507e10 @ 0x507e10 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_0045f050(void)

{
  int iVar1;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (DAT_00a43088 == '\x01') {
    FUN_0045ecd0();
    DAT_00a43088 = '\0';
    if (DAT_0097facc != '\0') {
      uStack_c = DAT_0097fac8;
      uStack_8 = DAT_0097fac4;
      uStack_4 = DAT_0097fac0;
      DAT_00b7290c = FUN_00572300(&uStack_c);
      thunk_FUN_015678d0();
      FUN_0040eb70(&uStack_c);
    }
    DAT_0097facc = '\0';
    if (DAT_0097fae1 != '\0') {
      FUN_0045e220();
      thunk_FUN_004058d5();
    }
    FUN_0050bf00(0,0,0);
    thunk_FUN_0040116d(0,0);
    FUN_0050b5d0();
    thunk_FUN_0040116d(0x3f800000,1);
    FUN_00539d50();
    FUN_00506e10(DAT_00ba6797);
    FUN_00506de0(DAT_00ba6798);
    iVar1 = FUN_0056e0d0(0xffffffff,0);
    if (iVar1 != 0) {
      FUN_0056e0d0(0xffffffff,0);
      FUN_004f5b20();
      FUN_00507e10(DAT_0097fabc);
    }
  }
  return;
}

