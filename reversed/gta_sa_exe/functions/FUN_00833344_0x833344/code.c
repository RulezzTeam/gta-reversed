/*
 * Decompiled function
 * Entry address: 0x833344
 * Signature: undefined FUN_00833344(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __lock @ 0x82adbe | (global)
 * CALLEE: ? @ 0x858030 | (global)
 * CALLEE: ? @ 0x858034 | (global)
 * CALLEE: _malloc @ 0x824257 | (global)
 * CALLEE: FUN_0083319e @ 0x83319e | (global)
 * CALLEE: _free @ 0x82413f | (global)
 * CALLEE: FUN_0083348b @ 0x83348b | (global)
 * TYPE: typedef UINT uint | typedef UINT uint
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc9c084 | DAT_00c9c084 | read | type:— | value:../../data/globals/DAT_00c9c084/code.c | xrefs:../../data/globals/DAT_00c9c084/references.md
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */

int FUN_00833344(UINT param_1)

{
  int *_Memory;
  int iVar1;
  int iStack_20;
  
  iStack_20 = -1;
  __lock(0xd);
  DAT_00c9af8c = 0;
  if (param_1 == 0xfffffffe) {
    DAT_00c9af8c = 1;
    param_1 = GetOEMCP();
  }
  else if (param_1 == 0xfffffffd) {
    DAT_00c9af8c = 1;
    param_1 = GetACP();
  }
  else if (param_1 == 0xfffffffc) {
    DAT_00c9af8c = 1;
    param_1 = CodePage_00c9af40;
  }
  if (param_1 == CodePage_00c9c1a4) {
    iStack_20 = 0;
  }
  else {
    if ((DAT_00c9c084 == (int *)0x0) || (_Memory = DAT_00c9c084, *DAT_00c9c084 != 0)) {
      _Memory = _malloc(0x220);
    }
    if ((_Memory != (int *)0x0) && (iStack_20 = FUN_0083319e(param_1), iStack_20 == 0)) {
      *_Memory = 0;
      _Memory[1] = CodePage_00c9c1a4;
      _Memory[2] = DAT_00c9c088;
      _Memory[3] = DAT_00c9c080;
      for (iVar1 = 0; iVar1 < 5; iVar1 = iVar1 + 1) {
        *(undefined2 *)((int)_Memory + iVar1 * 2 + 0x10) =
             *(undefined2 *)((int)&DAT_00c9c1b0 + iVar1 * 2);
      }
      for (iVar1 = 0; iVar1 < 0x101; iVar1 = iVar1 + 1) {
        *(undefined1 *)(iVar1 + 0x1c + (int)_Memory) = *(undefined1 *)((int)&DAT_00c9c0a0 + iVar1);
      }
      for (iVar1 = 0; DAT_00c9c084 = _Memory, iVar1 < 0x100; iVar1 = iVar1 + 1) {
        *(undefined1 *)(iVar1 + 0x11d + (int)_Memory) = (&DAT_00c9c1c0)[iVar1];
      }
    }
    if ((iStack_20 == -1) && (_Memory != DAT_00c9c084)) {
                    /* WARNING: Subroutine does not return */
      _free(_Memory);
    }
  }
  FUN_0083348b();
  return iStack_20;
}

