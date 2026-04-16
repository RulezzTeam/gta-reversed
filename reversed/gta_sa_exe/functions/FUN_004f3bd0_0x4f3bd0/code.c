/*
 * Decompiled function
 * Entry address: 0x4f3bd0
 * Signature: undefined FUN_004f3bd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821255 @ 0x821255 | (global)
 * CALLEE: FUN_004f39c0 @ 0x4f39c0 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: char | char
 */

bool FUN_004f3bd0(uint param_1,char param_2)

{
  uint uVar1;
  int in_ECX;
  
  if (param_1 == 0xffffffff) {
    FUN_00821255();
  }
  uVar1 = *(uint *)(in_ECX + 0x18);
  if (uVar1 < param_1) {
    if (param_2 != '\0') {
      FUN_004f39c0(param_1,0);
      return param_1 != 0;
    }
    FUN_004f39c0(param_1,*(undefined4 *)(in_ECX + 0x14));
    return param_1 != 0;
  }
  if ((param_2 != '\0') && (param_1 < 0x10)) {
    if (0xf < uVar1) {
                    /* WARNING: Subroutine does not return */
      _free(*(void **)(in_ECX + 4));
    }
    *(undefined4 *)(in_ECX + 0x18) = 0xf;
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(undefined1 *)(in_ECX + 4) = 0;
    return param_1 != 0;
  }
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x14) = 0;
    if (0xf < uVar1) {
      **(undefined1 **)(in_ECX + 4) = 0;
      return false;
    }
    *(undefined1 *)(in_ECX + 4) = 0;
  }
  return param_1 != 0;
}

