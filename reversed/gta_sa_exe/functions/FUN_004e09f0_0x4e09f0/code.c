/*
 * Decompiled function
 * Entry address: 0x4e09f0
 * Signature: undefined FUN_004e09f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x8580a0 | (global)
 * CALLEE: ? @ 0x858074 | (global)
 * CALLEE: FUN_0072f420 @ 0x72f420 | (global)
 * CALLEE: ? @ 0x858098 | (global)
 * CALLEE: ? @ 0x858078 | (global)
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 * TYPE: typedef LPVOID void * | typedef LPVOID void
 * TYPE: typedef HANDLE void * | typedef HANDLE void
 * TYPE: int | int
 */

undefined4 FUN_004e09f0(void)

{
  HANDLE hFile;
  DWORD nNumberOfBytesToRead;
  LPVOID lpBuffer;
  int in_ECX;
  DWORD DStack_4;
  
  hFile = CreateFileA("AUDIO\\CONFIG\\TRAKLKUP.DAT",0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0,
                      (HANDLE)0x0);
  if (hFile == (HANDLE)0xffffffff) {
    return 0;
  }
  nNumberOfBytesToRead = GetFileSize(hFile,(LPDWORD)0x0);
  lpBuffer = (LPVOID)FUN_0072f420(nNumberOfBytesToRead,0);
  *(LPVOID *)(in_ECX + 0xc) = lpBuffer;
  ReadFile(hFile,lpBuffer,nNumberOfBytesToRead,&DStack_4,(LPOVERLAPPED)0x0);
  *(uint *)(in_ECX + 4) = nNumberOfBytesToRead / 0xc;
  CloseHandle(hFile);
  return 1;
}

