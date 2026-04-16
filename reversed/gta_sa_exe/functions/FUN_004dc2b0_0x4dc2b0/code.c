/*
 * Decompiled function
 * Entry address: 0x4dc2b0
 * Signature: undefined FUN_004dc2b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x8580a0 | (global)
 * CALLEE: ? @ 0x858090 | (global)
 * CALLEE: ? @ 0x858074 | (global)
 * TYPE: typedef HANDLE void * | typedef HANDLE void
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 * TYPE: int | int
 */

bool FUN_004dc2b0(void)

{
  HANDLE hFile;
  DWORD DVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xc) != '\0') {
    return true;
  }
  hFile = CreateFileA(*(LPCSTR *)(in_ECX + 8),0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0,
                      (HANDLE)0x0);
  *(HANDLE *)(in_ECX + 4) = hFile;
  if (hFile != (HANDLE)0xffffffff) {
    DVar1 = SetFilePointer(hFile,*(LONG *)(in_ECX + 0x14),(PLONG)0x0,0);
    *(DWORD *)(in_ECX + 0x10) = DVar1;
    *(undefined1 *)(in_ECX + 0xc) = 1;
  }
  if (*(int *)(in_ECX + 0x18) == 0) {
    DVar1 = GetFileSize(*(HANDLE *)(in_ECX + 4),(LPDWORD)0x0);
    *(DWORD *)(in_ECX + 0x18) = DVar1;
  }
  return hFile != (HANDLE)0xffffffff;
}

