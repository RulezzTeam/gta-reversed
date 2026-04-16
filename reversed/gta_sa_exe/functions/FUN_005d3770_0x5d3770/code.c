/*
 * Decompiled function
 * Entry address: 0x5d3770
 * Signature: undefined FUN_005d3770(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_015658e0 @ 0x460630 | (global)
 * CALLEE: FUN_005d1300 @ 0x5d1300 | (global)
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 */

undefined4 FUN_005d3770(void)

{
  uint uVar1;
  ushort uVar2;
  
  thunk_FUN_015658e0();
  FUN_005d1300(&DAT_00a4326c,2);
  uVar2 = 0;
  if (DAT_00a4326c != 0) {
    do {
      uVar1 = (uint)uVar2;
      FUN_005d1300(&DAT_00a43318 + uVar1 * 3,0xc);
      FUN_005d1300(&DAT_00a432e8 + uVar1,4);
      FUN_005d1300(&DAT_00a432c0 + uVar1,4);
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_00a4326c);
  }
  FUN_005d1300(&DAT_00a43268,2);
  uVar2 = 0;
  if (DAT_00a43268 != 0) {
    do {
      uVar1 = (uint)uVar2;
      FUN_005d1300(&DAT_00a43390 + uVar1 * 3,0xc);
      FUN_005d1300(&DAT_00a43298 + uVar1,4);
      FUN_005d1300(&DAT_00a43270 + uVar1,4);
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_00a43268);
  }
  FUN_005d1300(&DAT_00a43264,1);
  FUN_005d1300(&DAT_00a43408,0xc);
  FUN_005d1300(&DAT_00a4325d,1);
  FUN_005d1300(&DAT_00a4325c,1);
  FUN_005d1300(&DAT_00a43414,0xc);
  FUN_005d1300(&DAT_00a43258,4);
  FUN_005d1300(&DAT_00a43254,4);
  FUN_005d1300(&DAT_00a43420,0xc);
  FUN_005d1300(&DAT_00a43250,4);
  FUN_005d1300(&DAT_00a4324c,4);
  return 1;
}

