/*
 * Decompiled function
 * Entry address: 0x7f5940
 * Signature: undefined FUN_007f5940(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f5a00 @ 0x7f5a00 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_007f5940(void)

{
  int iVar1;
  uint uVar2;
  
  DAT_00c97b94 = 0;
  if ((DAT_00c9bf1c & 0x10000) == 0) {
    DAT_00c97b98 = 0;
    DAT_00c97ba8 = 0x40000;
    iVar1 = FUN_007f5a00(0x40000,&DAT_00c97bb8);
    if (iVar1 != 0) {
      DAT_00c97b9c = 0;
      DAT_00c97bbc = 0;
      DAT_00c97bac = 0;
      _DAT_00c97ba0 = 0;
      _DAT_00c97bc0 = 0;
      _DAT_00c97bb0 = 0;
      _DAT_00c97ba4 = 0;
      _DAT_00c97bc4 = 0;
      _DAT_00c97bb4 = 0;
      return 1;
    }
  }
  else {
    uVar2 = 0;
    while( true ) {
      *(undefined4 *)((int)&DAT_00c97b98 + uVar2) = 0;
      *(undefined4 *)((int)&DAT_00c97ba8 + uVar2) = 0x40000;
      iVar1 = FUN_007f5a00(0x40000,(int)&DAT_00c97bb8 + uVar2);
      if (iVar1 == 0) break;
      uVar2 = uVar2 + 4;
      if (0xf < uVar2) {
        return 1;
      }
    }
  }
  return 0;
}

