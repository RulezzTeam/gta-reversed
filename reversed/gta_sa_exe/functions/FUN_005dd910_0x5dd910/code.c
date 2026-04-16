/*
 * Decompiled function
 * Entry address: 0x5dd910
 * Signature: undefined FUN_005dd910(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005dd780 @ 0x5dd780 | (global)
 * CALLEE: thunk_FUN_004037eb @ 0x40e120 | (global)
 * CALLEE: FUN_00407be0 @ 0x407be0 | (global)
 * CALLEE: FUN_007316a0 @ 0x7316a0 | (global)
 * CALLEE: FUN_00731850 @ 0x731850 | (global)
 * CALLEE: FUN_00731c80 @ 0x731c80 | (global)
 * CALLEE: FUN_007320b0 @ 0x7320b0 | (global)
 * CALLEE: FUN_00731a00 @ 0x731a00 | (global)
 * CALLEE: FUN_007319c0 @ 0x7319c0 | (global)
 * CALLEE: FUN_007f3ac0 @ 0x7f3ac0 | (global)
 * CALLEE: FUN_007316b0 @ 0x7316b0 | (global)
 * CALLEE: FUN_00407bf0 @ 0x407bf0 | (global)
 * CALLEE: FUN_005dd220 @ 0x5dd220 | (global)
 * CALLEE: FUN_005dacc0 @ 0x5dacc0 | (global)
 * CALLEE: FUN_005dabe0 @ 0x5dabe0 | (global)
 * TYPE: char | char
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_005dd910(void)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_005dd780();
  if (cVar1 == '\0') {
    return 0;
  }
  thunk_FUN_004037eb(0x8800);
  FUN_00407be0();
  FUN_007316a0();
  iVar2 = FUN_00731850("grass_pc");
  if (iVar2 == -1) {
    iVar2 = FUN_00731c80("grass_pc");
  }
  FUN_007320b0(iVar2,"models\\grass\\plant1.txd");
  FUN_00731a00(iVar2);
  FUN_007319c0(iVar2);
  DAT_00c039a0 = FUN_007f3ac0("txgrass0_0",0);
  *(undefined1 *)(DAT_00c039a0 + 0x50) = 2;
  *(undefined1 *)(DAT_00c039a0 + 0x51) = 0x11;
  DAT_00c039a4 = FUN_007f3ac0("txgrass0_1",0);
  *(undefined1 *)(DAT_00c039a4 + 0x50) = 2;
  *(undefined1 *)(DAT_00c039a4 + 0x51) = 0x11;
  _DAT_00c039a8 = FUN_007f3ac0("txgrass0_2",0);
  *(undefined1 *)(_DAT_00c039a8 + 0x50) = 2;
  *(undefined1 *)(_DAT_00c039a8 + 0x51) = 0x11;
  _DAT_00c039ac = FUN_007f3ac0("txgrass0_3",0);
  *(undefined1 *)(_DAT_00c039ac + 0x50) = 2;
  *(undefined1 *)(_DAT_00c039ac + 0x51) = 0x11;
  DAT_00c039b0 = FUN_007f3ac0("txgrass1_0",0);
  *(undefined1 *)(DAT_00c039b0 + 0x50) = 2;
  *(undefined1 *)(DAT_00c039b0 + 0x51) = 0x11;
  DAT_00c039b4 = FUN_007f3ac0("txgrass1_1",0);
  *(undefined1 *)(DAT_00c039b4 + 0x50) = 2;
  *(undefined1 *)(DAT_00c039b4 + 0x51) = 0x11;
  _DAT_00c039b8 = FUN_007f3ac0("txgrass1_2",0);
  *(undefined1 *)(_DAT_00c039b8 + 0x50) = 2;
  *(undefined1 *)(_DAT_00c039b8 + 0x51) = 0x11;
  _DAT_00c039bc = FUN_007f3ac0("txgrass1_3",0);
  *(undefined1 *)(_DAT_00c039bc + 0x50) = 2;
  *(undefined1 *)(_DAT_00c039bc + 0x51) = 0x11;
  DAT_00c09174 = FUN_007f3ac0("gras07Si",0);
  *(undefined1 *)(DAT_00c09174 + 0x50) = 2;
  *(undefined1 *)(DAT_00c09174 + 0x51) = 0x11;
  FUN_007316b0();
  FUN_00407bf0();
  DAT_00c039e0 = &DAT_00c039a0;
  _DAT_00c039e4 = &DAT_00c039b0;
  _DAT_00c039e8 = &DAT_00c039a0;
  _DAT_00c039ec = &DAT_00c039b0;
  cVar1 = FUN_005dd220();
  if (cVar1 != '\0') {
    cVar1 = FUN_005dd220();
    if (cVar1 != '\0') {
      DAT_00c03a30 = &DAT_00c039f0;
      _DAT_00c03a34 = &DAT_00c03a00;
      _DAT_00c03a38 = &DAT_00c039f0;
      _DAT_00c03a3c = &DAT_00c03a00;
      FUN_005dacc0(0,&DAT_00c039f0);
      FUN_005dacc0(1,DAT_00c03a30);
      FUN_005dacc0(2,DAT_00c03a30);
      FUN_005dacc0(3,DAT_00c03a30);
      FUN_005dabe0(0x40400000,0x42700000);
      return 1;
    }
  }
  return 0;
}

