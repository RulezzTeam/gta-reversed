/*
 * Decompiled function
 * Entry address: 0x822f21
 * Signature: undefined FUN_00822f21(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00822e2f @ 0x822e2f | (global)
 * CALLEE: exception @ 0x822de5 | exception
 * TYPE: exception * | exception
 */

void FUN_00822f21(exception *param_1)

{
  exception *in_ECX;
  
  if (in_ECX != param_1) {
    FUN_00822e2f();
    exception::exception(in_ECX,param_1);
  }
  return;
}

