/*
 * Decompiled function
 * Entry address: 0x5bd600
 * Signature: undefined FUN_005bd600(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005ba060 @ 0x5ba060 | (global)
 * CALLEE: FUN_00730830 @ 0x730830 | (global)
 * CALLEE: FUN_00731f20 @ 0x731f20 | (global)
 * CALLEE: FUN_00733a20 @ 0x733a20 | (global)
 * CALLEE: FUN_007ee4f0 @ 0x7ee4f0 | (global)
 * CALLEE: FUN_007f0410 @ 0x7f0410 | (global)
 * CALLEE: FUN_00804ef0 @ 0x804ef0 | (global)
 * CALLEE: FUN_007fb230 @ 0x7fb230 | (global)
 * CALLEE: FUN_0072fd90 @ 0x72fd90 | (global)
 * CALLEE: FUN_005bc520 @ 0x5bc520 | (global)
 * CALLEE: FUN_0050c100 @ 0x50c100 | (global)
 * CALLEE: FUN_007ee2a0 @ 0x7ee2a0 | (global)
 * CALLEE: FUN_007ee1d0 @ 0x7ee1d0 | (global)
 * CALLEE: FUN_0072fc70 @ 0x72fc70 | (global)
 * CALLEE: FUN_0074f760 @ 0x74f760 | (global)
 * CALLEE: FUN_00750f20 @ 0x750f20 | (global)
 * CALLEE: FUN_005ba520 @ 0x5ba520 | (global)
 * CALLEE: FUN_00734610 @ 0x734610 | (global)
 * CALLEE: FUN_005ba690 @ 0x5ba690 | (global)
 * CALLEE: FUN_005ba850 @ 0x5ba850 | (global)
 * CALLEE: FUN_006ff8a0 @ 0x6ff8a0 | (global)
 * CALLEE: FUN_00704630 @ 0x704630 | (global)
 * CALLEE: FUN_007f2a50 @ 0x7f2a50 | (global)
 * CALLEE: FUN_007fae30 @ 0x7fae30 | (global)
 * CALLEE: FUN_007fae20 @ 0x7fae20 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_005bd600(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  FUN_005ba060();
  FUN_00730830();
  FUN_00731f20();
  FUN_00733a20();
  uVar2 = DAT_00c17048;
  uVar1 = DAT_00c17044;
  iVar3 = FUN_007ee4f0();
  if (iVar3 != 0) {
    uVar4 = FUN_007f0410();
    FUN_00804ef0(iVar3,uVar4);
    uVar4 = FUN_007fb230(uVar1,uVar2,0,2);
    *(undefined4 *)(iVar3 + 0x60) = uVar4;
    piVar5 = (int *)FUN_007fb230(uVar1,uVar2,0,1);
    *(int **)(iVar3 + 100) = piVar5;
    if ((((*(int *)(iVar3 + 4) != 0) && (*(int **)(iVar3 + 0x60) != (int *)0x0)) &&
        (**(int **)(iVar3 + 0x60) != 0)) && ((piVar5 != (int *)0x0 && (*piVar5 != 0))))
    goto LAB_005bd683;
  }
  FUN_0072fd90(iVar3);
  iVar3 = 0;
LAB_005bd683:
  DAT_00c1703c = iVar3;
  if (iVar3 != 0) {
    FUN_005bc520();
    FUN_0050c100(DAT_00c1703c);
    FUN_007ee2a0(DAT_00c1703c,0x44fa0000);
    FUN_007ee1d0(DAT_00c1703c,0x3f666666);
    FUN_0072fc70(DAT_00c1703c,0,0x3f333333,0x3faaaaab);
    uStack_10 = 0x461c4000;
    uStack_14 = 0x461c4000;
    uStack_18 = 0x461c4000;
    uStack_4 = 0xc61c4000;
    uStack_8 = 0xc61c4000;
    uStack_c = 0xc61c4000;
    DAT_00c17038 = FUN_0074f760(&uStack_18);
    if (DAT_00c17038 != 0) {
      FUN_00750f20(DAT_00c17038,DAT_00c1703c);
      FUN_005ba520(DAT_00c17038);
      FUN_00734610();
      FUN_005ba690();
      FUN_005ba850();
      FUN_006ff8a0();
      FUN_00704630();
      DAT_00b72920 = FUN_007f2a50();
      DAT_00b72924 = FUN_007f2a50();
      DAT_00bd0114 = FUN_007fae30();
      FUN_007fae20(&LAB_005ba120);
      return 1;
    }
    FUN_0072fd90(DAT_00c1703c);
    DAT_00c1703c = 0;
  }
  return 0;
}

