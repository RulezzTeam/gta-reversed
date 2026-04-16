/*
 * Decompiled function
 * Entry address: 0x781a87
 * Signature: undefined FUN_00781a87(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007acf59 @ 0x7acf59 | (global)
 * CALLEE: FUN_00781898 @ 0x781898 | (global)
 * CALLEE: ? @ 0x85815c | (global)
 * CALLEE: FUN_007ac82a @ 0x7ac82a | (global)
 * CALLEE: FUN_007819ca @ 0x7819ca | (global)
 * CALLEE: FUN_007ac5e2 @ 0x7ac5e2 | (global)
 * CALLEE: FUN_007ac441 @ 0x7ac441 | (global)
 * TYPE: int | int
 * TYPE: undefined * * | undefined
 * TYPE: uint | uint
 * TYPE: typedef BOOL int | typedef BOOL int
 */

int FUN_00781a87(int param_1)

{
  BOOL BVar1;
  uint uVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  int iStack_8;
  
  if (param_1 == 0) {
    DAT_008d88c0 = 0xffff;
    ppuVar4 = &PTR_FUN_008d75b0;
    ppuVar5 = &PTR_FUN_008d7490;
    for (iVar3 = 0x47; iVar3 != 0; iVar3 = iVar3 + -1) {
      *ppuVar5 = *ppuVar4;
      ppuVar4 = ppuVar4 + 1;
      ppuVar5 = ppuVar5 + 1;
    }
  }
  else if (DAT_008d88c0 == 0xffff) {
    DAT_008d88c0 = 0;
    ppuVar4 = &PTR_FUN_008d75b0;
    ppuVar5 = &PTR_FUN_008d7490;
    for (iVar3 = 0x47; iVar3 != 0; iVar3 = iVar3 + -1) {
      *ppuVar5 = *ppuVar4;
      ppuVar4 = ppuVar4 + 1;
      ppuVar5 = ppuVar5 + 1;
    }
    FUN_007acf59(&PTR_FUN_008d7490);
    iVar3 = FUN_00781898(4,"DisablePSGP",&param_1,4);
    if (iVar3 == 0) {
      param_1 = 0;
    }
    iVar3 = FUN_00781898(4,"DisableD3DXPSGP",&iStack_8,4);
    if (iVar3 != 0) {
      param_1 = iStack_8;
    }
    if (param_1 != 1) {
      if ((param_1 == 2) || (BVar1 = IsProcessorFeaturePresent(7), BVar1 == 0)) {
        uVar2 = FUN_007819ca();
        if ((uVar2 & 8) == 0) {
          BVar1 = IsProcessorFeaturePresent(6);
          if (BVar1 != 0) {
            FUN_007ac441(&PTR_FUN_008d7490);
            DAT_008d88c0 = 3;
          }
        }
        else {
          FUN_007ac5e2(&PTR_FUN_008d7490);
          DAT_008d88c0 = 2;
        }
      }
      else {
        FUN_007ac82a(&PTR_FUN_008d7490);
        DAT_008d88c0 = 1;
      }
    }
  }
  return DAT_008d88c0;
}

