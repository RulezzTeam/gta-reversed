/*
 * Decompiled function
 * Entry address: 0x402370
 * Signature: undefined FUN_00402370(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: GetProcAddress @ 0x81e40c | KERNEL32.DLL
 * CALLEE: ? @ (ram, 0xc9e5cf, 4) | (global)
 * CALLEE: ? @ (ram, 0xc9e1f3, 4) | (global)
 * TYPE: int | int
 * TYPE: typedef FARPROC FARPROC * | typedef FARPROC FARPROC
 */

void FUN_00402370(void)

{
  int iVar1;
  FARPROC pFVar2;
  
  DAT_00c9e82d = GetProcAddress(DAT_00c9e408,s_ProcessIdToSessionId_00c9e818);
  DAT_00c9e0f5 = 1;
  iVar1 = (*DAT_00c9e5cf)(s_utildll_dll_00c9e0e1,&DAT_00c9e333,0x4000);
  if (iVar1 == -1) {
    DAT_00c9e0f5 = 0;
  }
  if (DAT_00c9e0f5 != 0) {
    iVar1 = (*DAT_00c9e5cf)(s_wtsapi32_dll_00c9e0ca,&DAT_00c9e333,0x4000);
    if (iVar1 != -1) {
      DAT_00c9e0ed = (HMODULE)(*DAT_00c9e1f3)(s_wtsapi32_dll_00c9e0ca);
      if (DAT_00c9e0ed != (HMODULE)0x0) {
        pFVar2 = GetProcAddress(DAT_00c9e0ed,s_WTSQuerySessionInformationA_00c9e0f9);
        if (pFVar2 != (FARPROC)0x0) {
          DAT_00c9e14b = pFVar2;
          pFVar2 = GetProcAddress(DAT_00c9e0ed,s_WTSFreeMemory_00c9e130);
          if (pFVar2 != (FARPROC)0x0) {
            DAT_00c9e14f = pFVar2;
            DAT_00c9e153 = 1;
            return;
          }
        }
      }
    }
  }
  iVar1 = (*DAT_00c9e5cf)(s_wfapi_dll_00c9e0d7,&DAT_00c9e333,0x4000);
  if (iVar1 != -1) {
    DAT_00c9e0f1 = (HMODULE)(*DAT_00c9e1f3)(s_wfapi_dll_00c9e0d7);
    if (DAT_00c9e0f1 != (HMODULE)0x0) {
      pFVar2 = GetProcAddress(DAT_00c9e0f1,s_WFQuerySessionInformationA_00c9e115);
      if (pFVar2 != (FARPROC)0x0) {
        DAT_00c9e14b = pFVar2;
        pFVar2 = GetProcAddress(DAT_00c9e0f1,s_WFFreeMemory_00c9e13e);
        if (pFVar2 != (FARPROC)0x0) {
          DAT_00c9e14f = pFVar2;
          DAT_00c9e153 = 2;
          return;
        }
      }
    }
  }
  DAT_00c9e153 = 0;
  return;
}

