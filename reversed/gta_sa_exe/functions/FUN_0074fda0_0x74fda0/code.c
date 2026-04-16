/*
 * Decompiled function
 * Entry address: 0x74fda0
 * Signature: undefined FUN_0074fda0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f2bb0 @ 0x7f2bb0 | (global)
 * CALLEE: FUN_00750050 @ 0x750050 | (global)
 * CALLEE: FUN_00749830 @ 0x749830 | (global)
 * CALLEE: FUN_0074ea40 @ 0x74ea40 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

bool FUN_0074fda0(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  
  uVar1 = FUN_007f2bb0(4,0x501,&LAB_0074d8e0,&LAB_0074d950);
  uVar2 = FUN_007f2bb0(0x30,0x502,&LAB_00758970,&LAB_00758940);
  uVar3 = FUN_007f2bb0(4,0x503,&LAB_0074bfa0,&LAB_0074bfc0);
  uVar4 = FUN_007f2bb0(8,0x504,&LAB_00749760,&LAB_00749480);
  uVar5 = FUN_007f2bb0(4,0x505,&LAB_00752270,&LAB_007521b0);
  uVar6 = FUN_007f2bb0(0,0x50a,&LAB_00761c30,&LAB_00761c40);
  uVar7 = FUN_007f2bb0(0xc,0x507,&LAB_0074fee0,&LAB_0074fe90);
  uVar8 = FUN_007f2bb0(0,0x50b,&LAB_007637e0,&LAB_007637d0);
  if ((int)(uVar8 | uVar1 | uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7) < 0) {
    return false;
  }
  iVar9 = FUN_00750050();
  if (iVar9 == 0) {
    return false;
  }
  iVar9 = FUN_00749830();
  if (iVar9 == 0) {
    return false;
  }
  iVar9 = FUN_0074ea40();
  return iVar9 != 0;
}

