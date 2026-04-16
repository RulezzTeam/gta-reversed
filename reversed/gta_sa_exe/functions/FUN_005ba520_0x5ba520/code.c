/*
 * Decompiled function
 * Entry address: 0x5ba520
 * Signature: undefined FUN_005ba520(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00752110 @ 0x752110 | (global)
 * CALLEE: FUN_00751a90 @ 0x751a90 | (global)
 * CALLEE: FUN_00751a70 @ 0x751a70 | (global)
 * CALLEE: FUN_007f0410 @ 0x7f0410 | (global)
 * CALLEE: FUN_00804ef0 @ 0x804ef0 | (global)
 * CALLEE: FUN_007f1010 @ 0x7f1010 | (global)
 * CALLEE: FUN_00751910 @ 0x751910 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

int FUN_005ba520(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (param_1 != 0) {
    DAT_00c886e8 = FUN_00752110(2);
    *(undefined1 *)(DAT_00c886e8 + 2) = 1;
    uStack_10 = 0x3e800000;
    uStack_c = 0x3e800000;
    uStack_8 = 0x3e4ccccd;
    FUN_00751a90(DAT_00c886e8,&uStack_10);
    DAT_00c886ec = FUN_00752110(1);
    *(undefined1 *)(DAT_00c886ec + 2) = 1;
    uStack_10 = 0x3f800000;
    uStack_c = 0x3f59999a;
    uStack_8 = 0x3ee66666;
    FUN_00751a90(DAT_00c886ec,&uStack_10);
    FUN_00751a70(DAT_00c886ec,0x40000000);
    uVar1 = FUN_007f0410();
    FUN_00804ef0(DAT_00c886ec,uVar1);
    uStack_1c = 0x3f800000;
    uStack_18 = 0x3f800000;
    uStack_14 = 0;
    FUN_007f1010(uVar1,&uStack_1c,0x43200000,1);
    FUN_00751910(param_1,DAT_00c886e8);
    FUN_00751910(param_1,DAT_00c886ec);
    piVar4 = &DAT_00c886f0;
    iVar3 = 6;
    do {
      iVar2 = FUN_00752110(1);
      *piVar4 = iVar2;
      *(undefined1 *)(iVar2 + 2) = 0;
      uStack_10 = 0x3f800000;
      uStack_c = 0x3f000000;
      uStack_8 = 0;
      FUN_00751a90(*piVar4,&uStack_10);
      FUN_00751a70(*piVar4,0x40000000);
      uVar1 = FUN_007f0410();
      FUN_00804ef0(*piVar4,uVar1);
      FUN_00751910(param_1,*piVar4);
      piVar4 = piVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    return param_1;
  }
  return 0;
}

