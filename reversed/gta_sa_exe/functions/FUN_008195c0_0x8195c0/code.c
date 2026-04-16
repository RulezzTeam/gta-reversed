/*
 * Decompiled function
 * Entry address: 0x8195c0
 * Signature: undefined FUN_008195c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x85818c | (global)
 * CALLEE: ? @ 0x858258 | (global)
 * CALLEE: ? @ 0x858188 | (global)
 * CALLEE: ? @ 0x858088 | (global)
 * CALLEE: FUN_0081dae0 @ 0x81dae0 | (global)
 * CALLEE: ? @ 0x858094 | (global)
 * CALLEE: ? @ 0x85806c | (global)
 * CALLEE: thunk_FUN_00818650 @ 0x8194b0 | (global)
 * CALLEE: ? @ 0x858110 | (global)
 * CALLEE: ? @ 0x858184 | (global)
 * CALLEE: ? @ 0x858078 | (global)
 * TYPE: undefined2 | undefined2
 * TYPE: undefined1 * | undefined1
 * TYPE: typedef BOOL int | typedef BOOL int
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 * TYPE: typedef HANDLE void * | typedef HANDLE void
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_008195c0(undefined4 param_1)

{
  DWORD DVar1;
  HANDLE hHandle;
  undefined1 *puVar2;
  undefined2 uVar4;
  BOOL BVar3;
  undefined1 *puVar5;
  CHAR aCStack_100 [256];
  
  DVar1 = GetCurrentProcessId();
  wsprintfA(aCStack_100,s_QTMLInitTermMutex_lx_008e2a74,DVar1);
  hHandle = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,aCStack_100);
  if (hHandle != (HANDLE)0x0) {
    WaitForSingleObject(hHandle,0xffffffff);
  }
  if (0 < (int)DAT_00c9abd8) {
    puVar2 = DAT_00c9abd8 + 1;
    puVar5 = (undefined1 *)0x0;
    DAT_00c9abd8 = puVar2;
    goto LAB_008196e1;
  }
  DAT_00c9abdc = (HMODULE)FUN_0081dae0(s_QuickTime_qts_008e2a64);
  if (DAT_00c9abdc == (HMODULE)0x0) {
    GetLastError();
    puVar5 = (undefined1 *)0xfffff7d3;
  }
  else {
    PTR_LAB_008e2a14 = GetProcAddress(DAT_00c9abdc,s__CallComponentFunctionWithStorag_008e2a40);
    if ((FARPROC)PTR_LAB_008e2a14 != (FARPROC)0x0) {
      PTR_LAB_008e2a10 = GetProcAddress(DAT_00c9abdc,s__CallComponent_008e2a30);
      if ((FARPROC)PTR_LAB_008e2a10 != (FARPROC)0x0) {
        PTR_LAB_008e2a0c = GetProcAddress(DAT_00c9abdc,s_theQuickTimeDispatcher_008e2a18);
        if ((FARPROC)PTR_LAB_008e2a0c != (FARPROC)0x0) {
          PTR_FUN_008e2a08 = (undefined *)0x0;
          puVar2 = (undefined1 *)thunk_FUN_00818650(param_1);
          puVar5 = puVar2;
          if ((short)puVar2 == 0) {
            DAT_00c9abd8 = DAT_00c9abd8 + 1;
            goto LAB_008196e1;
          }
          goto LAB_008196a9;
        }
      }
    }
    puVar5 = (undefined1 *)0xfffff7d2;
  }
LAB_008196a9:
  if (DAT_00c9abdc != (HMODULE)0x0) {
    FreeLibrary(DAT_00c9abdc);
    DAT_00c9abdc = (HMODULE)0x0;
  }
  puVar2 = &LAB_008194d0;
  PTR_FUN_008e2a08 = &LAB_00819700;
  PTR_LAB_008e2a10 = &LAB_008194d0;
  PTR_LAB_008e2a14 = &LAB_008194d0;
  PTR_LAB_008e2a0c = &LAB_008194d0;
LAB_008196e1:
  uVar4 = (undefined2)((uint)puVar2 >> 0x10);
  if (hHandle != (HANDLE)0x0) {
    ReleaseMutex(hHandle);
    BVar3 = CloseHandle(hHandle);
    uVar4 = (undefined2)((uint)BVar3 >> 0x10);
  }
  return CONCAT22(uVar4,(short)puVar5);
}

