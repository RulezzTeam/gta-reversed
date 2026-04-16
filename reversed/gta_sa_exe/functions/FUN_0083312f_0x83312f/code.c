/*
 * Decompiled function
 * Entry address: 0x83312f
 * Signature: undefined FUN_0083312f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __lock @ 0x82adbe | (global)
 * CALLEE: __getptd @ 0x827b3d | (global)
 * CALLEE: _free @ 0x82413f | (global)
 * CALLEE: FUN_00833195 @ 0x833195 | (global)
 * TYPE: int * | int
 * TYPE: typedef _ptiddata _tiddata * | typedef _ptiddata _tiddata
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc9c084 | DAT_00c9c084 | read,write | type:— | value:../../data/globals/DAT_00c9c084/code.c | xrefs:../../data/globals/DAT_00c9c084/references.md
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */

int * FUN_0083312f(void)

{
  _ptiddata p_Var1;
  int *_Memory;
  
  __lock(0xd);
  p_Var1 = __getptd();
  _Memory = p_Var1->_tpxcptinfoptrs;
  if (_Memory != DAT_00c9c084) {
    if ((_Memory != (int *)0x0) && (*_Memory = *_Memory + -1, *_Memory == 0)) {
                    /* WARNING: Subroutine does not return */
      _free(_Memory);
    }
    p_Var1->_tpxcptinfoptrs = DAT_00c9c084;
    _Memory = DAT_00c9c084;
    *DAT_00c9c084 = *DAT_00c9c084 + 1;
  }
  FUN_00833195();
  return _Memory;
}

