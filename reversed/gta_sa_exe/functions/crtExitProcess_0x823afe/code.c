/*
 * Decompiled function
 * Entry address: 0x823afe
 * Signature: void ___crtExitProcess(int param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858068 | (global)
 * CALLEE: ? @ 0x85806c | (global)
 * CALLEE: ? @ (register, 0x0, 4) | (global)
 * CALLEE: ? @ 0x85820c | (global)
 * TYPE: int | int
 * TYPE: typedef FARPROC FARPROC * | typedef FARPROC FARPROC
 * TYPE: typedef HMODULE HINSTANCE | typedef HMODULE HINSTANCE
 */

/* Library Function - Single Match
    ___crtExitProcess
   
   Library: Visual Studio 2003 Release */

void __cdecl ___crtExitProcess(int param_1)

{
  HMODULE hModule;
  FARPROC pFVar1;
  
  hModule = GetModuleHandleA("mscoree.dll");
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,"CorExitProcess");
    if (pFVar1 != (FARPROC)0x0) {
      (*pFVar1)(param_1);
    }
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}

