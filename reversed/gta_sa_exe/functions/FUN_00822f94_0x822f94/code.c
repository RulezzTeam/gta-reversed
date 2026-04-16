/*
 * Decompiled function
 * Entry address: 0x822f94
 * Signature: undefined FUN_00822f94(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __lock @ 0x82adbe | (global)
 * CALLEE: _free @ 0x82413f | (global)
 * CALLEE: FUN_0082ad12 @ 0x82ad12 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_00822f94(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &type_info::vftable;
  __lock(0xe);
  if ((void *)in_ECX[1] != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free((void *)in_ECX[1]);
  }
  FUN_0082ad12(0xe);
  return;
}

