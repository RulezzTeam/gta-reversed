/*
 * Decompiled function
 * Entry address: 0x7f3170
 * Signature: undefined FUN_007f3170(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00801970 @ 0x801970 | (global)
 * CALLEE: FUN_0080a240 @ 0x80a240 | (global)
 * CALLEE: FUN_00801fd0 @ 0x801fd0 | (global)
 * CALLEE: FUN_00804140 @ 0x804140 | (global)
 * CALLEE: FUN_008082e0 @ 0x8082e0 | (global)
 * CALLEE: FUN_008084a0 @ 0x8084a0 | (global)
 * CALLEE: FUN_00807c70 @ 0x807c70 | (global)
 * CALLEE: FUN_00808320 @ 0x808320 | (global)
 * CALLEE: FUN_00804240 @ 0x804240 | (global)
 * CALLEE: FUN_008020f0 @ 0x8020f0 | (global)
 * CALLEE: FUN_0080a440 @ 0x80a440 | (global)
 * CALLEE: thunk_FUN_004c9ab0 @ 0x7f5f60 | (global)
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_007f3170(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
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
  bool bVar17;
  
  DAT_00c97b24 = &DAT_00c979c8;
  bVar17 = (param_2 & 1) == 0;
  if (bVar17) {
    _DAT_00c97b0c = &LAB_00801c30;
    _DAT_00c97b10 = FUN_00801d50;
  }
  else {
    _DAT_00c97b0c = &LAB_007f3490;
    _DAT_00c97b10 = (code *)&LAB_007f34b0;
  }
  FUN_00801970(bVar17);
  DAT_00c97b24[0x55] = param_3;
  if ((DAT_00c97b24[0x54] == 0) && (iVar1 = FUN_0080a240(), iVar1 != 0)) {
    iVar1 = FUN_00801fd0(param_1);
    if (iVar1 != 0) {
      iVar1 = FUN_00804140();
      if (iVar1 != 0) {
        iVar1 = FUN_008082e0();
        if (iVar1 != 0) {
          uVar2 = FUN_008084a0(&DAT_008e2298,8,0x40f,&LAB_008087d0,&LAB_00808810,0);
          uVar3 = FUN_008084a0(&DAT_008e2298,0x18,0x401,&LAB_007ede90,&LAB_007ede20,0);
          uVar4 = FUN_008084a0(&DAT_008e2298,0,0x40d,&LAB_0080aa40,&LAB_0080aa50,0);
          uVar5 = FUN_008084a0(&DAT_008e2298,0x18,0x402,&LAB_007f16c0,&LAB_007f1660,0);
          uVar6 = FUN_008084a0(&DAT_008e2298,4,0x403,&LAB_007efef0,&LAB_007eff70,0);
          uVar7 = FUN_008084a0(&DAT_008e2298,4,0x404,&LAB_007ec780,&LAB_007ec7e0,0);
          uVar8 = FUN_008084a0(&DAT_008e2298,4,0x405,&LAB_007ee110,&LAB_007ee0b0,0);
          uVar9 = FUN_008084a0(&DAT_008e2298,0x220,0x406,&LAB_00802280,&LAB_008024e0,0);
          uVar10 = FUN_008084a0(&DAT_008e2298,100,0x407,&LAB_007fb370,&LAB_007fb310,0);
          uVar11 = FUN_008084a0(&DAT_008e2298,0x34,0x408,&LAB_007f3ea0,&LAB_007f3d00,0);
          uVar12 = FUN_008084a0(&DAT_008e2298,0x60,0x409,&LAB_00807c40,&LAB_00807c60,0);
          uVar13 = FUN_008084a0(&DAT_008e2298,4,0x412,&LAB_0080a780,&LAB_0080a7e0,0);
          uVar14 = FUN_00807c70();
          uVar15 = FUN_008084a0(&DAT_008e2298,0x74,0x40a,&LAB_007efe20,&LAB_007efde0,0);
          uVar16 = FUN_008084a0(&DAT_008e2298,0x28,0x40b,&LAB_00807c90,&LAB_00807d80,0);
          if ((-1 < (int)(uVar16 | uVar15 |
                         uVar14 | uVar13 | uVar12 | uVar11 | uVar10 | uVar9 | uVar8 | uVar7 | uVar6
                         | uVar5 | uVar4 | uVar3 | uVar2)) &&
             (iVar1 = thunk_FUN_004c9ab0(), iVar1 != 0)) {
            DAT_00c97b24[0x54] = 1;
            return iVar1;
          }
          FUN_00808320();
        }
        FUN_00804240();
      }
      FUN_008020f0();
    }
    FUN_0080a440();
  }
  return 0;
}

