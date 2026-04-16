/*
 * Decompiled function
 * Entry address: 0x54f5d0
 * Signature: undefined FUN_0054f5d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0054f3b0 @ 0x54f3b0 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: byte | byte
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0054f5d0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00863c40;
  if (in_ECX[5] != 0) {
    FUN_0054f3b0();
    _DAT_00b74238 = _DAT_00b74238 + -1;
  }
  in_ECX[5] = &DAT_00b74240;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

