/*
 * Decompiled function
 * Entry address: 0x7a4b64
 * Signature: undefined FUN_007a4b64(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00784bd1 @ 0x784bd1 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 */

void FUN_007a4b64(void)

{
  undefined4 *in_ECX;
  uint uVar1;
  
  *in_ECX = &PTR_FUN_00880780;
  if (in_ECX[0x50] != 0) {
    uVar1 = 0;
    do {
      if (*(int *)(uVar1 + in_ECX[0x50]) != 0) {
        FUN_00784bd1(1);
      }
      uVar1 = uVar1 + 4;
    } while (uVar1 < 0x800);
  }
  if (in_ECX[0x51] != 0) {
    uVar1 = 0;
    do {
      if (*(int *)(uVar1 + in_ECX[0x51]) != 0) {
        FUN_00784bd1(1);
      }
      uVar1 = uVar1 + 4;
    } while (uVar1 < 0x800);
  }
                    /* WARNING: Subroutine does not return */
  _free((void *)in_ECX[0x50]);
}

