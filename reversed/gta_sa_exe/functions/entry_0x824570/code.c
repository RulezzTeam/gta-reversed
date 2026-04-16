/*
 * Decompiled function
 * Entry address: 0x824570
 * Signature: undefined entry(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858144 | (global)
 * CALLEE: ? @ 0x858068 | (global)
 * CALLEE: __heap_init @ 0x82c471 | (global)
 * CALLEE: fast_error_exit @ 0x8244f6 | (global)
 * CALLEE: FUN_00827d25 @ 0x827d25 | (global)
 * CALLEE: FUN_0082beda @ 0x82beda | (global)
 * CALLEE: FUN_0082c0b9 @ 0x82c0b9 | (global)
 * CALLEE: __amsg_exit @ 0x8244d1 | (global)
 * CALLEE: ? @ 0x858148 | (global)
 * CALLEE: FUN_0082dbc8 @ 0x82dbc8 | (global)
 * CALLEE: FUN_0082db26 @ 0x82db26 | (global)
 * CALLEE: FUN_0082d8f3 @ 0x82d8f3 | (global)
 * CALLEE: FUN_00823b76 @ 0x823b76 | (global)
 * CALLEE: ? @ 0x8581f0 | (global)
 * CALLEE: FUN_0082d88a @ 0x82d88a | (global)
 * CALLEE: FUN_00748710 @ 0x748710 | (global)
 * CALLEE: FUN_00823cae @ 0x823cae | (global)
 * CALLEE: FUN_00823cd0 @ 0x823cd0 | (global)
 * TYPE: /winnt.h/_OSVERSIONINFOA
pack()
Structure _OSVERSIONINFOA {
   0   DWORD   4   dwOSVersionInfoSize   | /winnt.h/_OSVERSIONINFOA
pack()
Structure _OSVERSIONINFOA {
   0   DWORD   4   dwOSVersionInfoSize   ""
   4   DWORD   4   dwMajorVersion   ""
   8   DWORD   4   dwMinorVersion   ""
   12   DWORD   4   dwBuildNumber   ""
   16   DWORD   4   dwPlatformId   ""
   20   CHAR[128]   128   szCSDVersion   ""
}
Length: 148 Alignment: 4
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: typedef HMODULE HINSTANCE | typedef HMODULE HINSTANCE
 * TYPE: uint | uint
 * TYPE: /winbase.h/_STARTUPINFOA
pack()
Structure _STARTUPINFOA {
   0   DWORD   4   cb   ""
   4   LPSTR    | /winbase.h/_STARTUPINFOA
pack()
Structure _STARTUPINFOA {
   0   DWORD   4   cb   ""
   4   LPSTR   4   lpReserved   ""
   8   LPSTR   4   lpDesktop   ""
   12   LPSTR   4   lpTitle   ""
   16   DWORD   4   dwX   ""
   20   DWORD   4   dwY   ""
   24   DWORD   4   dwXSize   ""
   28   DWORD   4   dwYSize   ""
   32   DWORD   4   dwXCountChars   ""
   36   DWORD   4   dwYCountChars   ""
   40   DWORD   4   dwFillAttribute   ""
   44   DWORD   4   dwFlags   ""
   48   WORD   2   wShowWindow   ""
   50   WORD   2   cbReserved2   ""
   52   LPBYTE   4   lpReserved2   ""
   56   HANDLE   4   hStdInput   ""
   60   HANDLE   4   hStdOutput   ""
   64   HANDLE   4   hStdError   ""
}
Length: 68 Alignment: 4
 * TYPE: undefined * | undefined
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 entry(void)

{
  HMODULE pHVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  _OSVERSIONINFOA local_114;
  _STARTUPINFOA local_68;
  int local_24;
  uint local_20;
  undefined1 *local_1c;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_00888078;
  uStack_c = 0x82457c;
  local_114.szCSDVersion[0x7c] = -0x78;
  local_114.szCSDVersion[0x7d] = 'E';
  local_114.szCSDVersion[0x7e] = -0x7e;
  local_114.szCSDVersion[0x7f] = '\0';
  local_1c = (undefined1 *)&local_114;
  local_114.dwOSVersionInfoSize = 0x94;
  GetVersionExA(&local_114);
  DAT_00c9ac08 = local_114.dwPlatformId;
  DAT_00c9ac14 = local_114.dwMajorVersion;
  _DAT_00c9ac18 = local_114.dwMinorVersion;
  _DAT_00c9ac0c = local_114.dwBuildNumber & 0x7fff;
  if (local_114.dwPlatformId != 2) {
    _DAT_00c9ac0c = _DAT_00c9ac0c | 0x8000;
  }
  _DAT_00c9ac10 = local_114.dwMajorVersion * 0x100 + local_114.dwMinorVersion;
  pHVar1 = GetModuleHandleA((LPCSTR)0x0);
  if (((short)pHVar1->unused == 0x5a4d) &&
     (piVar5 = (int *)((int)&pHVar1->unused + pHVar1[0xf].unused), *piVar5 == 0x4550)) {
    if ((short)piVar5[6] == 0x10b) {
      if (0xe < (uint)piVar5[0x1d]) {
        iVar2 = piVar5[0x3a];
        goto LAB_00824631;
      }
    }
    else if (((short)piVar5[6] == 0x20b) && (0xe < (uint)piVar5[0x21])) {
      iVar2 = piVar5[0x3e];
LAB_00824631:
      local_20 = (uint)(iVar2 != 0);
      goto LAB_00824637;
    }
  }
  local_20 = 0;
LAB_00824637:
  iVar2 = __heap_init();
  if (iVar2 == 0) {
    fast_error_exit(0x1c);
  }
  iVar2 = FUN_00827d25();
  if (iVar2 == 0) {
    fast_error_exit(0x10);
  }
  FUN_0082beda();
  local_8 = (undefined *)0x0;
  iVar2 = FUN_0082c0b9();
  if (iVar2 < 0) {
    __amsg_exit(0x1b);
  }
  DAT_00c9c414 = GetCommandLineA();
  DAT_00c9ac50 = FUN_0082dbc8();
  iVar2 = FUN_0082db26();
  if (iVar2 < 0) {
    __amsg_exit(8);
  }
  iVar2 = FUN_0082d8f3();
  if (iVar2 < 0) {
    __amsg_exit(9);
  }
  local_24 = FUN_00823b76();
  if (local_24 != 0) {
    __amsg_exit(local_24);
  }
  local_68.dwFlags = 0;
  GetStartupInfoA(&local_68);
  uVar3 = FUN_0082d88a();
  if ((local_68.dwFlags & 1) == 0) {
    uVar4 = 10;
  }
  else {
    uVar4 = (uint)local_68.wShowWindow;
  }
  uVar6 = 0;
  pHVar1 = GetModuleHandleA((LPCSTR)0x0);
  uVar3 = FUN_00748710(pHVar1,uVar6,uVar3,uVar4);
  if (local_20 == 0) {
    FUN_00823cae(uVar3);
  }
  FUN_00823cd0();
  return uVar3;
}

