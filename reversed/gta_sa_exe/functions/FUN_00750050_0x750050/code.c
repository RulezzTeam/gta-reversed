/*
 * Decompiled function
 * Entry address: 0x750050
 * Signature: undefined FUN_00750050(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f2bb0 @ 0x7f2bb0 | (global)
 * CALLEE: FUN_007ee450 @ 0x7ee450 | (global)
 * CALLEE: FUN_0074bda0 @ 0x74bda0 | (global)
 * CALLEE: FUN_0074bdd0 @ 0x74bdd0 | (global)
 * CALLEE: FUN_00751d60 @ 0x751d60 | (global)
 * CALLEE: FUN_0074cd70 @ 0x74cd70 | (global)
 * CALLEE: FUN_00761c90 @ 0x761c90 | (global)
 * CALLEE: FUN_0074cda0 @ 0x74cda0 | (global)
 * CALLEE: FUN_00761cc0 @ 0x761cc0 | (global)
 * CALLEE: FUN_0074be00 @ 0x74be00 | (global)
 * CALLEE: FUN_0074fcd0 @ 0x74fcd0 | (global)
 * CALLEE: FUN_0074fd00 @ 0x74fd00 | (global)
 * CALLEE: FUN_0074dbf0 @ 0x74dbf0 | (global)
 * CALLEE: FUN_0074dc20 @ 0x74dc20 | (global)
 * CALLEE: FUN_0075e3e0 @ 0x75e3e0 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

bool FUN_00750050(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  
  uVar1 = FUN_007f2bb0(0xc,0x509,&LAB_00750280,&LAB_00750370);
  DAT_00c925a4 = FUN_007ee450(0x1c,0x509,&LAB_007503e0,&LAB_00750760,&LAB_00750710);
  uVar1 = uVar1 | DAT_00c925a4;
  DAT_00c925a8 = FUN_0074bda0(8,0x509,&LAB_007507b0,&LAB_007509b0,&LAB_007509a0);
  uVar1 = uVar1 | DAT_00c925a8;
  DAT_00c925ac = FUN_0074bdd0(8,0x509,&LAB_00750a30,&LAB_00750a90,&LAB_00750a60);
  uVar1 = uVar1 | DAT_00c925ac;
  DAT_00c925b0 = FUN_00751d60(8,0x509,&LAB_00750aa0,FUN_00750d30,&LAB_00750cd0);
  uVar1 = uVar1 | DAT_00c925b0;
  uVar2 = FUN_0074cd70(0,0x50e,0,0,0);
  uVar3 = FUN_00761c90(0,0x50e,0,0,0);
  uVar4 = FUN_0074cda0(0x50e,FUN_00750db0,&LAB_00750d90,&LAB_00750de0);
  uVar5 = FUN_00761cc0(0x50e,FUN_00750ed0,FUN_00750ea0,FUN_00750f00);
  uVar6 = FUN_0074cd70(0,0x510,0,0,0);
  uVar7 = FUN_00761c90(0,0x510,0,0,0);
  uVar8 = FUN_0074cda0(0x510,&LAB_00750e20,&LAB_00750e00,&LAB_00750e40);
  uVar9 = FUN_00761cc0(0x510,&LAB_00750e70,&LAB_00750e50,&LAB_00750e90);
  uVar10 = FUN_0074bda0(0,0x1f,0,0,0);
  uVar11 = FUN_0074be00(0x1f,FUN_00749120,FUN_00749160,&LAB_007491a0);
  uVar12 = FUN_0074fcd0(0,0x1f,0,0,0);
  uVar13 = FUN_0074fd00(0x1f,FUN_00761d60,FUN_00761da0,&LAB_00761de0);
  uVar14 = FUN_00761c90(0,0x1f,0,0,0);
  uVar15 = FUN_00761cc0(0x1f,FUN_00761e00,FUN_00761e40,&LAB_00761e80);
  uVar16 = FUN_0074dbf0(0,0x1f,0,0,0);
  uVar17 = FUN_0074dc20(0x1f,FUN_0074d7d0,FUN_0074d810,&LAB_0074d850);
  if ((int)(uVar17 | uVar1 | uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10
                     | uVar11 | uVar12 | uVar13 | uVar14 | uVar15 | uVar16) < 0) {
    return false;
  }
  iVar18 = FUN_0075e3e0();
  return iVar18 != 0;
}

