/*
 * Decompiled function
 * Entry address: 0x4f4130
 * Signature: undefined FUN_004f4130(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x8214bd | (global)
 * CALLEE: FUN_00822e2f @ 0x822e2f | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_004f4130(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00887d5c;
  if (0xf < (uint)in_ECX[9]) {
                    /* WARNING: Subroutine does not return */
    _free((void *)in_ECX[4]);
  }
  in_ECX[9] = 0xf;
  in_ECX[8] = 0;
  *(undefined1 *)(in_ECX + 4) = 0;
  FUN_00822e2f();
  return;
}

