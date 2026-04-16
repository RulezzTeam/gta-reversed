/*
 * Decompiled function
 * Entry address: 0x56498c
 * Signature: undefined FUN_0056498c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00563f40 @ 0x563f40 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: thunk_FUN_01564c40 @ 0x417730 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 */

undefined4 FUN_0056498c(void)

{
  int iVar1;
  char cVar2;
  short in_AX;
  int *unaff_EBP;
  undefined4 in_stack_0000001c;
  char in_stack_00000020;
  
  do {
    iVar1 = *unaff_EBP;
    unaff_EBP = (int *)unaff_EBP[1];
    if ((((*(short *)(iVar1 + 0x2c) != in_AX) && ((*(byte *)(iVar1 + 0x1c) & 1) != 0)) &&
        (*(short *)(iVar1 + 0x2c) = in_AX, in_AX = DAT_00b7cd78, iVar1 != DAT_00b7cd68)) &&
       ((in_stack_00000020 == '\0' ||
        (cVar2 = FUN_00563f40(iVar1), in_AX = DAT_00b7cd78, cVar2 == '\0')))) {
      if (*(int *)(iVar1 + 0x14) == 0) {
        FUN_0054f560();
        FUN_0054f1b0(*(undefined4 *)(iVar1 + 0x14));
      }
      FUN_00535300(in_stack_0000001c,0);
      cVar2 = thunk_FUN_01564c40();
      in_AX = DAT_00b7cd78;
      if (cVar2 != '\0') {
        return 0;
      }
    }
    if (unaff_EBP == (int *)0x0) {
      return 1;
    }
  } while( true );
}

