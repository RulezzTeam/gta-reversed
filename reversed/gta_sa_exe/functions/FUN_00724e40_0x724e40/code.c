/*
 * Decompiled function
 * Entry address: 0x724e40
 * Signature: undefined FUN_00724e40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00731850 @ 0x731850 | (global)
 * CALLEE: FUN_007316a0 @ 0x7316a0 | (global)
 * CALLEE: FUN_007319c0 @ 0x7319c0 | (global)
 * CALLEE: FUN_00538730 @ 0x538730 | (global)
 * CALLEE: FUN_004c5940 @ 0x4c5940 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: thunk_FUN_0040ea15 @ 0x40ea10 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004c4ba0 @ 0x4c4ba0 | (global)
 * CALLEE: FUN_0074a290 @ 0x74a290 | (global)
 * CALLEE: FUN_007f10b0 @ 0x7f10b0 | (global)
 * CALLEE: FUN_0074a490 @ 0x74a490 | (global)
 * CALLEE: FUN_007316b0 @ 0x7316b0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: undefined2 * | undefined2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00724e40(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 0;
  uStack_c = 0;
  uStack_4 = 0;
  puVar1 = &DAT_00c7dda8;
  do {
    *(undefined4 *)(puVar1 + 0x20) = 0;
    *(undefined4 *)(puVar1 + -4) = 0;
    *puVar1 = 0x101;
    *(undefined1 *)(puVar1 + 1) = 0;
    *(undefined1 *)((int)puVar1 + 3) = 0;
    *(undefined4 *)(puVar1 + 2) = 0;
    *(undefined1 *)(puVar1 + 4) = 0xff;
    *(undefined1 *)((int)puVar1 + 9) = 0xff;
    *(undefined1 *)(puVar1 + 5) = 0xff;
    *(undefined1 *)((int)puVar1 + 0xb) = 0xff;
    puVar1[6] = 0x400;
    puVar1[7] = 5;
    *(undefined4 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 10) = 0x3e800000;
    *(undefined4 *)(puVar1 + 0xc) = 0x3f800000;
    *(undefined4 *)(puVar1 + 0xe) = 0x3f800000;
    *(undefined4 *)(puVar1 + 0x10) = 0x3f800000;
    *(undefined4 *)(puVar1 + 0x12) = 0;
    *(undefined4 *)(puVar1 + 0x14) = 0;
    *(undefined4 *)(puVar1 + 0x16) = 0;
    *(undefined4 *)(puVar1 + 0x18) = 0x3f800000;
    puVar1[0x1a] = 30000;
    *(undefined4 *)(puVar1 + 0x1e) = 0x477fff00;
    puVar2 = puVar1 + 0x50;
    *(undefined4 *)(puVar1 + 0x22) = 0;
    *(undefined4 *)(puVar1 + 0x24) = 0;
    puVar1 = puVar2;
  } while ((int)puVar2 < 0xc7f1a8);
  puVar7 = &DAT_00c7c6dc;
  for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  DAT_00c7c6d8 = 0;
  _DAT_00c7c700 = 0;
  uVar3 = FUN_00731850("particle");
  FUN_007316a0();
  FUN_007319c0(uVar3);
  FUN_00538730(&DAT_00859f7c);
  piVar4 = (int *)FUN_004c5940("cylinder",&uStack_10);
  FUN_004087e0(uStack_10,2);
  thunk_FUN_0040ea15(0);
  iVar6 = (**(code **)(*piVar4 + 0x2c))();
  FUN_004c4ba0();
  iVar5 = FUN_0074a290();
  uVar3 = *(undefined4 *)(iVar6 + 4);
  FUN_007f10b0(uVar3);
  FUN_0074a490(iVar5,iVar6);
  *(undefined4 *)(iVar5 + 4) = uVar3;
  DAT_00c7c6e0 = iVar5;
  piVar4 = (int *)FUN_004c5940(&DAT_008729d0,&uStack_10);
  FUN_004087e0(uStack_10,2);
  thunk_FUN_0040ea15(0);
  iVar6 = (**(code **)(*piVar4 + 0x2c))();
  FUN_004c4ba0();
  iVar5 = FUN_0074a290();
  uVar3 = *(undefined4 *)(iVar6 + 4);
  FUN_007f10b0(uVar3);
  FUN_0074a490(iVar5,iVar6);
  *(undefined4 *)(iVar5 + 4) = uVar3;
  _DAT_00c7c6ec = iVar5;
  piVar4 = (int *)FUN_004c5940("diamond_3",&uStack_10);
  FUN_004087e0(uStack_10,2);
  thunk_FUN_0040ea15(0);
  iVar6 = (**(code **)(*piVar4 + 0x2c))();
  FUN_004c4ba0();
  iVar5 = FUN_0074a290();
  uVar3 = *(undefined4 *)(iVar6 + 4);
  FUN_007f10b0(uVar3);
  FUN_0074a490(iVar5,iVar6);
  *(undefined4 *)(iVar5 + 4) = uVar3;
  DAT_00c7c6dc = iVar5;
  DAT_00c7c6f0 = iVar5;
  _DAT_00c7c6f4 = iVar5;
  FUN_007316b0();
  return;
}

