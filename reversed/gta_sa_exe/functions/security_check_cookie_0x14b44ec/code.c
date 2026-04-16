/*
 * Decompiled function
 * Entry address: 0x14b44ec
 * Signature: void __security_check_cookie(uintptr_t _StackCookie)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: report_failure @ 0x14b44bb | (global)
 * TYPE: typedef uintptr_t uint | typedef uintptr_t uint
 */

/* WARNING: This is an inlined function */

void __fastcall __security_check_cookie(uintptr_t _StackCookie)

{
  if (_StackCookie == 0x8504c483) {
    return;
  }
  report_failure();
  return;
}

