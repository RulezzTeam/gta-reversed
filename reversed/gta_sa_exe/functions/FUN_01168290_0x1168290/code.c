/*
 * Decompiled function
 * Entry address: 0x1168290
 * Signature: undefined FUN_01168290(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01168320 @ 0x1168320 | (global)
 * CALLEE: FUN_011683c0 @ 0x11683c0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_01168290(void)

{
  undefined4 uVar1;
  int iVar2;
  
  DAT_01422ad0 = DAT_01422ac0 + -8 + DAT_01422ac8;
  DAT_01422ac4 = (uint)*(ushort *)(DAT_01422ad0 + 2);
  if ((DAT_01422ac4 < 0x40) || (DAT_01422ac8 < (int)DAT_01422ac4)) {
    uVar1 = 0;
  }
  else {
    DAT_01422acc = DAT_01422ac0 + DAT_01422ac4;
    FUN_01168320();
    if (*(short *)(DAT_01422acc + 2) == 0x28) {
      iVar2 = FUN_011683c0();
      if (iVar2 == 0) {
        uVar1 = 0;
      }
      else {
        DAT_01422ad4 = 1;
        uVar1 = 1;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}

