/*
 * Decompiled function
 * Entry address: 0x781c5d
 * Signature: undefined FUN_00781c5d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858144 | (global)
 * CALLEE: ? @ 0x858150 | (global)
 * CALLEE: ? @ 0x85817c | (global)
 * CALLEE: ? @ 0x8580a0 | (global)
 * CALLEE: ? @ 0x858178 | (global)
 * CALLEE: ? @ 0x858074 | (global)
 * CALLEE: ? @ 0x858174 | (global)
 * CALLEE: ? @ 0x858094 | (global)
 * TYPE: int | int
 * TYPE: typedef LPCWSTR WCHAR * | typedef LPCWSTR WCHAR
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
 * TYPE: undefined4 * | undefined4
 * TYPE: typedef HANDLE void * | typedef HANDLE void
 * TYPE: typedef LPVOID void * | typedef LPVOID void
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00781c5d(LPCWSTR param_1,int param_2)

{
  HANDLE pvVar1;
  DWORD DVar2;
  LPVOID pvVar3;
  undefined4 *in_ECX;
  _OSVERSIONINFOA _Stack_9c;
  int iStack_8;
  
  if (param_1 == (LPCWSTR)0x0) {
    return 0x8876086c;
  }
  if (param_2 == 0) {
LAB_00781d00:
    pvVar1 = CreateFileA((LPCSTR)param_1,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x10000000,
                         (HANDLE)0x0);
  }
  else {
    _Stack_9c.dwOSVersionInfoSize = 0x94;
    GetVersionExA(&_Stack_9c);
    if (_Stack_9c.dwPlatformId != 2) {
      iStack_8 = WideCharToMultiByte(0xfde9,0,param_1,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
      WideCharToMultiByte(0xfde9,0,param_1,-1,&stack0xffffff58,iStack_8,(LPCSTR)0x0,(LPBOOL)0x0);
      param_2 = 0;
      param_1 = (LPCWSTR)&stack0xffffff58;
    }
    if (param_2 == 0) goto LAB_00781d00;
    pvVar1 = CreateFileW(param_1,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x10000000,(HANDLE)0x0);
  }
  *in_ECX = pvVar1;
  if (pvVar1 != (HANDLE)0xffffffff) {
    pvVar1 = CreateFileMappingA(pvVar1,(LPSECURITY_ATTRIBUTES)0x0,2,0,0,(LPCSTR)0x0);
    in_ECX[1] = pvVar1;
    if (pvVar1 != (HANDLE)0xffffffff) {
      DVar2 = GetFileSize((HANDLE)*in_ECX,(LPDWORD)0x0);
      in_ECX[3] = DVar2;
      if (DVar2 != 0xffffffff) {
        if (DVar2 == 0) {
          in_ECX[2] = 0;
        }
        else {
          pvVar3 = MapViewOfFile((HANDLE)in_ECX[1],4,0,0,0);
          in_ECX[2] = pvVar3;
          if (pvVar3 == (LPVOID)0x0) goto LAB_00781d5f;
        }
        return 0;
      }
    }
  }
LAB_00781d5f:
  GetLastError();
  return 0x88760b59;
}

