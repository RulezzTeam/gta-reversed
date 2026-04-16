/*
 * Decompiled function
 * Entry address: 0x5d0684
 * Signature: undefined FUN_005d0684(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007fb2d0 @ 0x7fb2d0 | (global)
 * CALLEE: FUN_005c8690 @ 0x5c8690 | (global)
 * CALLEE: FUN_005d0570 @ 0x5d0570 | (global)
 * CALLEE: FUN_007faec0 @ 0x7faec0 | (global)
 * CALLEE: FUN_005d0110 @ 0x5d0110 | (global)
 * CALLEE: thunk_FUN_005c6b90 @ 0x5cfe00 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

char FUN_005d0684(void)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  int unaff_EBP;
  int iVar4;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 8);
  iVar4 = 0;
  cVar3 = '\0';
  DAT_00bd0160 = FUN_007fb2d0(uVar1,0,1);
  if (*(uint *)(unaff_EBP + -0x13c) < *(uint *)(unaff_EBP + -0x154)) {
    do {
      *(undefined **)(unaff_EBP + -4) = &DAT_00bd0170;
      iVar2 = FUN_005c8690(unaff_EBP + -0x1b4,unaff_EBP + -4,1);
      if (iVar2 != 1) {
        cVar3 = '\0';
        break;
      }
      cVar3 = '\x01';
      FUN_005d0570(uVar1,iVar4,0x40,0x240);
      iVar4 = iVar4 + 1;
    } while (*(uint *)(unaff_EBP + -0x13c) < *(uint *)(unaff_EBP + -0x154));
  }
  FUN_007faec0(uVar1);
  DAT_00bd0160 = 0;
  if (cVar3 != '\0') {
    FUN_005d0110(unaff_EBP + -0x1b4);
  }
  thunk_FUN_005c6b90(unaff_EBP + -0x1b4);
  return cVar3;
}

