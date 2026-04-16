/*
 * Decompiled function
 * Entry address: 0x4d4130
 * Signature: undefined FUN_004d4130(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * CALLEE: FUN_004cf980 @ 0x4cf980 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: int | int
 */

void FUN_004d4130(void)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    FUN_004089a0(iVar1 + 0x63e7);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0xb4);
  iVar1 = 0;
  if (0 < DAT_00b4ea2c) {
    do {
      FUN_004cf980();
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_00b4ea2c);
  }
                    /* WARNING: Subroutine does not return */
  _free(DAT_00b5eb50);
}

