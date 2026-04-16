/*
 * Decompiled function
 * Entry address: 0x81e406
 * Qualified namespace: KERNEL32.DLL
 * Class / struct (namespace): KERNEL32.DLL
 * Signature: HMODULE GetModuleHandleA(LPCSTR lpModuleName)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858068 | (global)
 * TYPE: typedef LPCSTR CHAR * | typedef LPCSTR CHAR
 * TYPE: typedef HMODULE HINSTANCE | typedef HMODULE HINSTANCE
 */

HMODULE GetModuleHandleA(LPCSTR lpModuleName)

{
  HMODULE pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0081e406. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetModuleHandleA(lpModuleName);
  return pHVar1;
}

