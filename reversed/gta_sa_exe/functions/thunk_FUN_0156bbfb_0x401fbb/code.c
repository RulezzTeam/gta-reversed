/*
 * Decompiled function
 * Entry address: 0x401fbb
 * Signature: undefined thunk_FUN_0156bbfb(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: GetProcAddress @ 0x81e40c | KERNEL32.DLL
 * CALLEE: FUN_00402370 @ 0x402370 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_0156bbfb(void)

{
  DAT_00c9e1e2 = GetProcAddress(DAT_00c9e408,s_GetModuleHandleA_00c9e1d1);
  DAT_00c9e726 = GetProcAddress(DAT_00c9e408,s_TerminateThread_00c9e716);
  _DAT_00c9e6ed = GetProcAddress(DAT_00c9e408,s_CreateThread_00c9e6e0);
  DAT_00c9e6fc = GetProcAddress(DAT_00c9e408,s_ExitThread_00c9e6f1);
  DAT_00c9e712 = GetProcAddress(DAT_00c9e408,s_GetExitCodeThread_00c9e700);
  DAT_00c9e730 = GetProcAddress(DAT_00c9e408,s_Sleep_00c9e72a);
  DAT_00c9e740 = GetProcAddress(DAT_00c9e408,s_VirtualLock_00c9e734);
  DAT_00c9e752 = GetProcAddress(DAT_00c9e408,s_VirtualUnlock_00c9e744);
  DAT_00c9e763 = GetProcAddress(DAT_00c9e408,s_IsBadReadPtr_00c9e756);
  DAT_00c9e775 = GetProcAddress(DAT_00c9e408,s_IsBadWritePtr_00c9e767);
  DAT_00c9e896 = GetProcAddress(DAT_00c9e408,s_GetCurrentProcessId_00c9e779);
  _DAT_00c9e892 = GetProcAddress(DAT_00c9e408,s_OpenProcess_00c9e78d);
  _DAT_00c9e88e = GetProcAddress(DAT_00c9e408,s_WriteProcessMemory_00c9e799);
  _DAT_00c9e87e = GetProcAddress(DAT_00c9e408,s_GetCurrentProcess_00c9e7ea);
  _DAT_00c9e882 = GetProcAddress(DAT_00c9e408,s_GetCurrentThread_00c9e7d9);
  _DAT_00c9e88a = GetProcAddress(DAT_00c9e408,s_GetProcessAffinityMask_00c9e7ac);
  _DAT_00c9e886 = GetProcAddress(DAT_00c9e408,s_SetThreadAffinityMask_00c9e7c3);
  DAT_00c9e87a = GetProcAddress(DAT_00c9e408,s_DeviceIoControl_00c9e808);
  DAT_00c9e872 = GetProcAddress(DAT_00c9e408,s_CreateFileA_00c9e7fc);
  DAT_00c9e5dc = GetProcAddress(DAT_00c9e408,s_ReadFile_00c9e5d3);
  DAT_00c9e5ec = GetProcAddress(DAT_00c9e408,s_GetFileSize_00c9e5e0);
  DAT_00c9e5cf = GetProcAddress(DAT_00c9e408,s_OpenFile_00c9e5c6);
  DAT_00c9e86e = GetProcAddress(DAT_00c9e408,s_CloseHandle_00c9e5f0);
  _DAT_00c9e5b0 = GetProcAddress(DAT_00c9e408,s_ExitProcess_00c9e5a4);
  DAT_00c9e609 = GetProcAddress(DAT_00c9e408,s_GetTickCount_00c9e5fc);
  DAT_00c9e5a0 = GetProcAddress(DAT_00c9e408,s_GetLastError_00c9e593);
  DAT_00c9e61b = GetProcAddress(DAT_00c9e408,s_GetVersionExA_00c9e60d);
  DAT_00c9e6dc = GetProcAddress(DAT_00c9e408,s_WaitForSingleObject_00c9e6c8);
  DAT_00c9e69c = GetProcAddress(DAT_00c9e408,s_ReleaseSemaphore_00c9e68b);
  DAT_00c9e6af = GetProcAddress(DAT_00c9e408,s_OpenSemaphoreA_00c9e6a0);
  DAT_00c9e6c4 = GetProcAddress(DAT_00c9e408,s_CreateSemaphoreA_00c9e6b3);
  DAT_00c9e58f = GetProcAddress(DAT_00c9e408,s_FreeEnvironmentStringsA_00c9e577);
  DAT_00c9e573 = GetProcAddress(DAT_00c9e408,s_GetEnvironmentStrings_00c9e55d);
  DAT_00c9e532 = GetProcAddress(DAT_00c9e408,s_GlobalAlloc_00c9e526);
  DAT_00c9e541 = GetProcAddress(DAT_00c9e408,s_GlobalFree_00c9e536);
  DAT_00c9e559 = GetProcAddress(DAT_00c9e408,s_GetCurrentProcessId_00c9e545);
  DAT_00c9e1f3 = GetProcAddress(DAT_00c9e408,s_LoadLibraryA_00c9e1e6);
  DAT_00c9e635 = GetProcAddress(DAT_00c9e408,s_FreeLibrary_00c9e629);
  DAT_00c9e83d = GetProcAddress(DAT_00c9e410,s_RegOpenKeyA_00c9e831);
  DAT_00c9e84d = GetProcAddress(DAT_00c9e410,s_RegCloseKey_00c9e841);
  DAT_00c9e862 = GetProcAddress(DAT_00c9e410,s_RegQueryValueExA_00c9e851);
  FUN_00402370();
  return;
}

