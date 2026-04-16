/*
 * Decompiled function
 * Entry address: 0x148f846
 * Signature: void __security_check_cookie(uintptr_t _StackCookie)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: report_failure @ 0x148f815 | (global)
 * TYPE: typedef uintptr_t uint | typedef uintptr_t uint
 */

/* WARNING: This is an inlined function */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall __security_check_cookie(uintptr_t _StackCookie)

{
  if (_StackCookie == _DAT_100141a4) {
    return;
  }
  report_failure();
  return;
}

