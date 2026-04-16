/*
 * Decompiled function
 * Entry address: 0x4068f0
 * Signature: undefined FUN_004068f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x85809c | (global)
 * CALLEE: ? @ 0x8580bc | (global)
 * CALLEE: ? @ 0x8580b8 | (global)
 * CALLEE: FID_conflict:_wprintf @ 0x821982 | (global)
 * CALLEE: ? @ 0x8580b4 | (global)
 * CALLEE: ? @ 0x8580b0 | (global)
 * CALLEE: ? @ 0x8580ac | (global)
 * CALLEE: ? @ 0x8580a8 | (global)
 * CALLEE: ? @ 0x8580a4 | (global)
 * TYPE: int | int
 * TYPE: typedef HANDLE void * | typedef HANDLE void
 */

void FUN_004068f0(void)

{
  HANDLE pvVar1;
  int iVar2;
  int iVar3;
  
  SetLastError(0);
  if (0 < DAT_008e4090) {
    iVar2 = 0;
    iVar3 = 0;
    do {
      pvVar1 = CreateSemaphoreA((LPSECURITY_ATTRIBUTES)0x0,0,2,(LPCSTR)0x0);
      *(HANDLE *)(iVar2 + 0x14 + DAT_008e3ffc) = pvVar1;
      if (pvVar1 == (HANDLE)0x0) {
        FID_conflict__wprintf("%s: failed to create sync semaphore\n","cdvd_stream");
        return;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x30;
    } while (iVar3 < DAT_008e4090);
  }
  DAT_008e3fec = LocalAlloc(0x40,DAT_008e4090 * 4 + 4);
  DAT_008e3ff8 = DAT_008e4090 + 1;
  DAT_008e3ff0 = 0;
  DAT_008e3ff4 = 0;
  DAT_008e4004 = CreateSemaphoreA((LPSECURITY_ATTRIBUTES)0x0,0,5,"CdStream");
  if (DAT_008e4004 == (HANDLE)0x0) {
    FID_conflict__wprintf("%s: failed to create stream semaphore\n","cdvd_stream");
    return;
  }
  DAT_008e4008 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0x10000,
                              (LPTHREAD_START_ROUTINE)&lpStartAddress_00406560,(LPVOID)0x0,4,
                              (LPDWORD)&lpThreadId_008e4000);
  if (DAT_008e4008 == (HANDLE)0x0) {
    FID_conflict__wprintf("%s: failed to create streaming thread\n","cdvd_stream");
    return;
  }
  pvVar1 = GetCurrentThread();
  iVar2 = GetThreadPriority(pvVar1);
  SetThreadPriority(DAT_008e4008,iVar2);
  ResumeThread(DAT_008e4008);
  return;
}

