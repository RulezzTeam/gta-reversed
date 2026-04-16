/*
 * Decompiled function
 * Entry address: 0x81e412
 * Qualified namespace: KERNEL32.DLL
 * Class / struct (namespace): KERNEL32.DLL
 * Signature: HMODULE LoadLibraryA(LPCSTR lpLibFileName)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858070 | (global)
 * TYPE: typedef LPCSTR CHAR * | typedef LPCSTR CHAR
 * TYPE: typedef HMODULE HINSTANCE | typedef HMODULE HINSTANCE
 */

HMODULE LoadLibraryA(LPCSTR lpLibFileName)

{
  HMODULE pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0081e412. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = LoadLibraryA(lpLibFileName);
  return pHVar1;
}

