/*
 * Decompiled function
 * Entry address: 0x7850fa
 * Signature: undefined FUN_007850fa(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00784b99 @ 0x784b99 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * CALLEE: FUN_00784bb5 @ 0x784bb5 | (global)
 * CALLEE: FUN_00784bd1 @ 0x784bd1 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 */

void FUN_007850fa(void)

{
  undefined4 *in_ECX;
  uint uVar1;
  
  *in_ECX = &PTR_FUN_0087b0f0;
  if (in_ECX[4] != 0) {
    uVar1 = 0;
    if (in_ECX[1] != 0) {
      do {
        if (*(int *)(in_ECX[4] + uVar1 * 4) != 0) {
          FUN_00784b99(1);
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < (uint)in_ECX[1]);
    }
                    /* WARNING: Subroutine does not return */
    _free((void *)in_ECX[4]);
  }
  if (in_ECX[5] != 0) {
    uVar1 = 0;
    if (in_ECX[2] != 0) {
      do {
        if (*(int *)(in_ECX[5] + uVar1 * 4) != 0) {
          FUN_00784bb5(1);
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < (uint)in_ECX[2]);
    }
                    /* WARNING: Subroutine does not return */
    _free((void *)in_ECX[5]);
  }
  if (in_ECX[6] != 0) {
    uVar1 = 0;
    if (in_ECX[3] != 0) {
      do {
        if (*(int *)(in_ECX[6] + uVar1 * 4) != 0) {
          FUN_00784bd1(1);
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < (uint)in_ECX[3]);
    }
                    /* WARNING: Subroutine does not return */
    _free((void *)in_ECX[6]);
  }
  return;
}

