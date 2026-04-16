/*
 * Decompiled function
 * Entry address: 0x146c537
 * Signature: void __security_check_cookie(uintptr_t _StackCookie)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: report_failure @ 0x146c506 | (global)
 * TYPE: typedef uintptr_t uint | typedef uintptr_t uint
 */

/* WARNING: This is an inlined function */

void __fastcall __security_check_cookie(uintptr_t _StackCookie)

{
  if (_StackCookie == 0x83000005) {
    return;
  }
  report_failure();
  return;
}

