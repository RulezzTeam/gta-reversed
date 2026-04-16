/*
 * Decompiled function
 * Entry address: 0x826f04
 * Signature: undefined __ms_p5_mp_test_fdiv(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858068 | (global)
 * CALLEE: ? @ 0x85806c | (global)
 * CALLEE: ? @ (register, 0x0, 4) | (global)
 * CALLEE: __ms_p5_test_fdiv @ 0x826ec4 | (global)
 * TYPE: typedef FARPROC FARPROC * | typedef FARPROC FARPROC
 * TYPE: typedef HMODULE HINSTANCE | typedef HMODULE HINSTANCE
 */

/* Library Function - Single Match
    __ms_p5_mp_test_fdiv
   
   Library: Visual Studio 2003 Release */

void __ms_p5_mp_test_fdiv(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  
  hModule = GetModuleHandleA("KERNEL32");
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,"IsProcessorFeaturePresent");
    if (pFVar1 != (FARPROC)0x0) {
      (*pFVar1)(0);
      return;
    }
  }
  __ms_p5_test_fdiv();
  return;
}

