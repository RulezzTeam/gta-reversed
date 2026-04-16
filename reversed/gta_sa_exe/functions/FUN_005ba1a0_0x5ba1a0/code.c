/*
 * Decompiled function
 * Entry address: 0x5ba1a0
 * Signature: undefined FUN_005ba1a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053ded0 @ 0x53ded0 | (global)
 * CALLEE: FUN_00572b70 @ 0x572b70 | (global)
 * CALLEE: thunk_FUN_015631c0 @ 0x43f0a0 | (global)
 * CALLEE: FUN_0044d0e0 @ 0x44d0e0 | (global)
 * CALLEE: FUN_0056f330 @ 0x56f330 | (global)
 * CALLEE: FUN_0056f7d0 @ 0x56f7d0 | (global)
 * CALLEE: FUN_0053ed30 @ 0x53ed30 | (global)
 * CALLEE: FUN_005a80d0 @ 0x5a80d0 | (global)
 * CALLEE: FUN_006eae80 @ 0x6eae80 | (global)
 * CALLEE: FUN_006ff410 @ 0x6ff410 | (global)
 * CALLEE: FUN_006fd500 @ 0x6fd500 | (global)
 * CALLEE: FUN_00407f20 @ 0x407f20 | (global)
 * CALLEE: thunk_FUN_015638d0 @ 0x40d3d0 | (global)
 * CALLEE: thunk_FUN_0040ea15 @ 0x40ea10 | (global)
 * CALLEE: FUN_004d5620 @ 0x4d5620 | (global)
 * CALLEE: thunk_FUN_01566460 @ 0x40a120 | (global)
 * CALLEE: FUN_005debb0 @ 0x5debb0 | (global)
 * CALLEE: FUN_005531c0 @ 0x5531c0 | (global)
 * CALLEE: FUN_00587fb0 @ 0x587fb0 | (global)
 * CALLEE: FUN_005827d0 @ 0x5827d0 | (global)
 * CALLEE: FUN_0073a300 @ 0x73a300 | (global)
 * CALLEE: thunk_FUN_01568d90 @ 0x461100 | (global)
 * CALLEE: FUN_00610e10 @ 0x610e10 | (global)
 * CALLEE: FUN_006faa70 @ 0x6faa70 | (global)
 * CALLEE: FUN_00706cd0 @ 0x706cd0 | (global)
 * CALLEE: FUN_00742ab0 @ 0x742ab0 | (global)
 * CALLEE: FUN_007204e0 @ 0x7204e0 | (global)
 * CALLEE: FUN_0071a8d0 @ 0x71a8d0 | (global)
 * CALLEE: FUN_00448b60 @ 0x448b60 | (global)
 * CALLEE: FUN_00468d50 @ 0x468d50 | (global)
 * CALLEE: FUN_005de680 @ 0x5de680 | (global)
 * CALLEE: FUN_0052cd90 @ 0x52cd90 | (global)
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_005ba1a0(void)

{
  char cVar1;
  undefined4 *puVar2;
  
  FUN_0053ded0("Loading the Game","Add Particles",0);
  FUN_00572b70();
  thunk_FUN_015631c0();
  FUN_0053ded0("Loading the Game","Setup paths",0);
  FUN_0044d0e0();
  puVar2 = &DAT_00b7cd98;
  do {
    FUN_0056f330();
    puVar2 = puVar2 + 100;
  } while ((int)puVar2 < 0xb7d0b8);
  FUN_0056f7d0();
  FUN_0053ed30();
  FUN_0053ded0("Loading the Game","Setup water",0);
  FUN_005a80d0();
  FUN_006eae80();
  FUN_006ff410(0x42f00000);
  _DAT_00c3ef98 = 0x43fa0000;
  cVar1 = FUN_006fd500();
  if (cVar1 == '\0') {
    return 0;
  }
  FUN_0053ded0("Loading the Game","Setup streaming",0);
  FUN_00407f20();
  thunk_FUN_015638d0();
  thunk_FUN_0040ea15(0);
  FUN_0053ded0("Loading the Game","Load animations",0);
  FUN_004d5620();
  FUN_0053ded0("Loading the Game","Setup streaming",0);
  thunk_FUN_01566460();
  thunk_FUN_0040ea15(0);
  FUN_0053ded0("Loading the Game","Ped Init",0);
  FUN_005debb0();
  FUN_005531c0();
  FUN_0053ded0("Loading the Game","Setup game variables",0);
  FUN_00587fb0();
  FUN_005827d0();
  FUN_0053ded0(0,0,0);
  FUN_0073a300();
  thunk_FUN_01568d90();
  FUN_0053ded0(0,0,0);
  FUN_00610e10();
  FUN_0053ded0(0,0,0);
  DAT_00b7cd74 = 0;
  FUN_006faa70();
  FUN_00706cd0();
  FUN_0053ded0(0,0,0);
  FUN_00742ab0();
  FUN_007204e0();
  FUN_0071a8d0();
  FUN_00448b60();
  FUN_0053ded0("Loading the Game","Load scripts",0);
  FUN_00468d50();
  FUN_005de680();
  FUN_0053ded0("Loading the Game","Setup game variables",0);
  FUN_0052cd90(1000);
  FUN_006c4560();
  FUN_006f3fc0();
  FUN_0053ded0(0,0,0);
  FUN_00717d00();
  thunk_FUN_015647b0();
  FUN_0053ded0(0,0,0);
  FUN_0071d4e0();
  FUN_0055c0c0();
  FUN_007138d0();
  FUN_007268f0();
  FUN_0053ded0(0,0,0);
  FUN_00555dc0();
  FUN_00728c80();
  FUN_0041bc70();
  FUN_005fb8c0();
  thunk_FUN_004ac2a0();
  thunk_FUN_004ac410();
  FUN_0053ded0(0,0,0);
  DAT_00c6e97c = 0;
  FUN_0045e220();
  FUN_0049c290();
  FUN_0053ded0(0,0,0);
  return 1;
}

