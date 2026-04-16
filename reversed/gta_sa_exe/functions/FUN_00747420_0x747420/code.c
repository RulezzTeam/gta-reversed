/*
 * Decompiled function
 * Entry address: 0x747420
 * Signature: undefined FUN_00747420(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005386f0 @ 0x5386f0 | (global)
 * CALLEE: FUN_00744fb0 @ 0x744fb0 | (global)
 * CALLEE: FUN_00619040 @ 0x619040 | (global)
 * CALLEE: FUN_007465b0 @ 0x7465b0 | (global)
 * CALLEE: ? @ (const, 0x2e, 4) | (global)
 * CALLEE: ? @ (const, 0x2c, 4) | (global)
 * CALLEE: ? @ (const, 0x2d, 4) | (global)
 * CALLEE: ? @ 0x858144 | (global)
 * CALLEE: FUN_0057c8f0 @ 0x57c8f0 | (global)
 * CALLEE: FUN_00745650 @ 0x745650 | (global)
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: ? @ 0x8582f4 | (global)
 * CALLEE: ? @ 0x858140 | (global)
 * CALLEE: FUN_007455e0 @ 0x7455e0 | (global)
 * CALLEE: FUN_00745840 @ 0x745840 | (global)
 * CALLEE: FUN_0069ff20 @ 0x69ff20 | (global)
 * TYPE: typedef LPCSTR CHAR * | typedef LPCSTR CHAR
 * TYPE: typedef UINT uint | typedef UINT uint
 * TYPE: char * | char
 * TYPE: int | int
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
 * TYPE: /winbase.h/_MEMORYSTATUS
pack()
Structure _MEMORYSTATUS {
   0   DWORD   4   dwLength   ""
   4   DW | /winbase.h/_MEMORYSTATUS
pack()
Structure _MEMORYSTATUS {
   0   DWORD   4   dwLength   ""
   4   DWORD   4   dwMemoryLoad   ""
   8   SIZE_T   4   dwTotalPhys   ""
   12   SIZE_T   4   dwAvailPhys   ""
   16   SIZE_T   4   dwTotalPageFile   ""
   20   SIZE_T   4   dwAvailPageFile   ""
   24   SIZE_T   4   dwTotalVirtual   ""
   28   SIZE_T   4   dwAvailVirtual   ""
}
Length: 32 Alignment: 4
 * TYPE: uint * | uint
 */

/* WARNING: Removing unreachable block (ram,0x007474b4) */
/* WARNING: Removing unreachable block (ram,0x007474a6) */
/* WARNING: Removing unreachable block (ram,0x00747498) */
/* WARNING: Removing unreachable block (ram,0x0074748e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00747420(void)

{
  uint *puVar1;
  undefined4 uVar2;
  UINT UVar3;
  LPCSTR pCVar4;
  int iVar5;
  char *pcVar6;
  _OSVERSIONINFOA _Stack_bc;
  _MEMORYSTATUS _Stack_28;
  undefined4 uStack_8;
  
  _DAT_00c8cf98 = 0;
  _DAT_00c8cf94 = 0;
  _DAT_00c8cf90 = 0;
  _DAT_00c8cfa0 = 0;
  DAT_00c8cfa4 = 0;
  _DAT_00c8cfa8 = 0;
  _DAT_00c8cfac = 0;
  DAT_00c17054 = &DAT_00c8cf88;
  FUN_005386f0();
  uVar2 = FUN_00744fb0();
  FUN_00619040(uVar2);
  FUN_007465b0();
  DAT_00c8d4c0 = 0;
  cpuid_Version_info(1);
  puVar1 = (uint *)cpuid(0x80000000);
  if (*puVar1 < 0x80000001) {
    uStack_8 = 0;
  }
  else {
    iVar5 = cpuid(0x80000001);
    uStack_8 = *(undefined4 *)(iVar5 + 8);
  }
  iVar5 = cpuid_basic_info(0);
  _DAT_008d6238 = *(undefined4 *)(iVar5 + 4);
  _DAT_008d623c = *(undefined4 *)(iVar5 + 8);
  _DAT_008d6240 = *(undefined4 *)(iVar5 + 0xc);
  _Stack_bc.dwOSVersionInfoSize = 0x94;
  GetVersionExA(&_Stack_bc);
  DAT_00c8cf68 = 0;
  if (_Stack_bc.dwPlatformId == 2) {
    if (_Stack_bc.dwMajorVersion == 4) {
      DAT_00c8cf68 = 2;
    }
    else if (_Stack_bc.dwMajorVersion == 5) {
      DAT_00c8cf68 = 3;
    }
    else if (5 < _Stack_bc.dwMajorVersion) {
      DAT_00c8cf68 = 4;
    }
  }
  else if (_Stack_bc.dwPlatformId == 1) {
    if ((_Stack_bc.dwMajorVersion < 5) &&
       ((_Stack_bc.dwMajorVersion != 4 || (_Stack_bc.dwMinorVersion == 0)))) {
      DAT_00c8cf68 = 0;
    }
    else {
      DAT_00c8cf68 = 1;
    }
  }
  FUN_0057c8f0();
  _DAT_00c8cf6c = FUN_00745650();
  if (DAT_00c8cf68 == 0) {
    UVar3 = FUN_006a0050("WIN_TTL",0);
    pcVar6 = "WIN_95";
    pCVar4 = (LPCSTR)FUN_006a0050();
    MessageBoxA((HWND)0x0,pCVar4,pcVar6,UVar3);
    return 0;
  }
  if (_DAT_00c8cf6c < 0x900) {
    UVar3 = FUN_006a0050("WIN_TTL",0);
    pcVar6 = "WIN_DX";
    pCVar4 = (LPCSTR)FUN_006a0050();
    MessageBoxA((HWND)0x0,pCVar4,pcVar6,UVar3);
    return 0;
  }
  GlobalMemoryStatus(&_Stack_28);
  _DAT_00c8cf70 = _Stack_28.dwTotalPhys;
  _DAT_00c8cf74 = _Stack_28.dwAvailPhys;
  _DAT_00c8cf78 = _Stack_28.dwTotalVirtual;
  _DAT_00c8cf7c = _Stack_28.dwAvailVirtual;
  FUN_007455e0(&DAT_00c8cf80,&DAT_00c8cf84);
  iVar5 = FUN_00745840();
  if (iVar5 != 0) {
    FUN_0069ff20(0);
    return 1;
  }
  UVar3 = FUN_006a0050("WIN_TTL",0x30);
  pcVar6 = "WIN_NSC";
  pCVar4 = (LPCSTR)FUN_006a0050();
  MessageBoxA((HWND)0x0,pCVar4,pcVar6,UVar3);
  return 0;
}

