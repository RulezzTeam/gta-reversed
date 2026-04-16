/*
 * Decompiled function
 * Entry address: 0x81e40c
 * Qualified namespace: KERNEL32.DLL
 * Class / struct (namespace): KERNEL32.DLL
 * Signature: FARPROC GetProcAddress(HMODULE hModule, LPCSTR lpProcName)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x85806c | (global)
 * TYPE: typedef HMODULE HINSTANCE | typedef HMODULE HINSTANCE
 * TYPE: typedef LPCSTR CHAR * | typedef LPCSTR CHAR
 * TYPE: typedef FARPROC FARPROC * | typedef FARPROC FARPROC
 */

FARPROC GetProcAddress(HMODULE hModule,LPCSTR lpProcName)

{
  FARPROC pFVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0081e40c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pFVar1 = GetProcAddress(hModule,lpProcName);
  return pFVar1;
}

