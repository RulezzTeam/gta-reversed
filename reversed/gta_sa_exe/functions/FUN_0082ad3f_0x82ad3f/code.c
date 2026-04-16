/*
 * Decompiled function
 * Entry address: 0x82ad3f
 * Signature: undefined FUN_0082ad3f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _malloc @ 0x824257 | (global)
 * CALLEE: FUN_0082b181 @ 0x82b181 | (global)
 * CALLEE: __lock @ 0x82adbe | (global)
 * CALLEE: ___crtInitCritSecAndSpinCount @ 0x833ba6 | (global)
 * CALLEE: _free @ 0x82413f | (global)
 * CALLEE: FUN_0082ad12 @ 0x82ad12 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: typedef LPCRITICAL_SECTION PRTL_CRITICAL_SECTION | typedef LPCRITICAL_SECTION PRTL_CRITICAL_SECTION
 * TYPE: LPCRITICAL_SECTION * | LPCRITICAL_SECTION
 */

undefined4 FUN_0082ad3f(int param_1)

{
  LPCRITICAL_SECTION *pp_Var1;
  undefined4 uVar2;
  LPCRITICAL_SECTION _Memory;
  undefined4 *puVar3;
  int iVar4;
  
  pp_Var1 = &lpCriticalSection_008e31c0 + param_1 * 2;
  if (*pp_Var1 == (LPCRITICAL_SECTION)0x0) {
    _Memory = _malloc(0x18);
    if (_Memory == (LPCRITICAL_SECTION)0x0) {
      puVar3 = (undefined4 *)FUN_0082b181();
      *puVar3 = 0xc;
      uVar2 = 0;
    }
    else {
      __lock(10);
      if (*pp_Var1 != (LPCRITICAL_SECTION)0x0) {
                    /* WARNING: Subroutine does not return */
        _free(_Memory);
      }
      iVar4 = ___crtInitCritSecAndSpinCount(_Memory,4000);
      if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        _free(_Memory);
      }
      *pp_Var1 = _Memory;
      FUN_0082ad12(10);
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

