/*
 * Decompiled function
 * Entry address: 0x4f4696
 * Signature: undefined FUN_004f4696(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x8580dc | (global)
 * CALLEE: operator_new @ 0x821195 | (global)
 * CALLEE: ? @ 0x8580d4 | (global)
 * CALLEE: ? @ 0x8580d8 | (global)
 * CALLEE: ? @ 0x85810c | (global)
 * CALLEE: _free @ 0x8213ae | (global)
 * TYPE: int | int
 * TYPE: typedef LPSTR CHAR * | typedef LPSTR CHAR
 * TYPE: typedef LPCSTR CHAR * | typedef LPCSTR CHAR
 */

undefined4 FUN_004f4696(void)

{
  LPCSTR lpString2;
  int iVar1;
  LPSTR lpString1;
  LPCSTR in_stack_00000158;
  int in_stack_00000168;
  
  lpString2 = in_stack_00000158;
  if (0xe < in_stack_00000168) {
    return 0;
  }
  iVar1 = lstrlenA(in_stack_00000158);
  lpString1 = operator_new(iVar1 + 6);
  lstrcpyA(lpString1,lpString2);
  lstrcatA(lpString1,(LPCSTR)&lpString2_00860ac4);
  FindFirstFileA(lpString1,(LPWIN32_FIND_DATAA)&stack0x00000014);
                    /* WARNING: Subroutine does not return */
  _free(lpString1);
}

