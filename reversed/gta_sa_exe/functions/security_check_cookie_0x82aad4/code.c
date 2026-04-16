/*
 * Decompiled function
 * Entry address: 0x82aad4
 * Signature: void __security_check_cookie(uintptr_t _StackCookie)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: report_failure @ 0x82aaa3 | (global)
 * TYPE: typedef uintptr_t uint | typedef uintptr_t uint
 */

/* WARNING: This is an inlined function */

void __fastcall __security_check_cookie(uintptr_t _StackCookie)

{
  if (_StackCookie == DAT_008e31bc) {
    return;
  }
  report_failure();
  return;
}

