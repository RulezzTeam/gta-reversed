/*
 * Decompiled function
 * Entry address: 0x82acbd
 * Signature: undefined FUN_0082acbd(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x8580e0 | (global)
 * CALLEE: _free @ 0x82413f | (global)
 * TYPE: LPCRITICAL_SECTION * | LPCRITICAL_SECTION
 * TYPE: typedef LPCRITICAL_SECTION PRTL_CRITICAL_SECTION | typedef LPCRITICAL_SECTION PRTL_CRITICAL_SECTION
 */

void FUN_0082acbd(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  LPCRITICAL_SECTION *pp_Var1;
  
  pp_Var1 = &lpCriticalSection_008e31c0;
  while ((lpCriticalSection = *pp_Var1, lpCriticalSection == (LPCRITICAL_SECTION)0x0 ||
         (pp_Var1[1] == (LPCRITICAL_SECTION)0x1))) {
    pp_Var1 = pp_Var1 + 2;
    if (0x8e32df < (int)pp_Var1) {
      pp_Var1 = &lpCriticalSection_008e31c0;
      do {
        if ((*pp_Var1 != (LPCRITICAL_SECTION)0x0) && (pp_Var1[1] == (LPCRITICAL_SECTION)0x1)) {
          DeleteCriticalSection(*pp_Var1);
        }
        pp_Var1 = pp_Var1 + 2;
      } while ((int)pp_Var1 < 0x8e32e0);
      return;
    }
  }
  DeleteCriticalSection(lpCriticalSection);
                    /* WARNING: Subroutine does not return */
  _free(lpCriticalSection);
}

