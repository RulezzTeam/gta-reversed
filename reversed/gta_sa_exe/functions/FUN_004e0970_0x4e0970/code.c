/*
 * Decompiled function
 * Entry address: 0x4e0970
 * Signature: undefined FUN_004e0970(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x8580a0 | (global)
 * CALLEE: ? @ 0x858074 | (global)
 * CALLEE: FUN_0072f420 @ 0x72f420 | (global)
 * CALLEE: ? @ 0x858098 | (global)
 * CALLEE: ? @ 0x858078 | (global)
 * TYPE: typedef LPVOID void * | typedef LPVOID void
 * TYPE: int | int
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 * TYPE: typedef HANDLE void * | typedef HANDLE void
 */

undefined4 FUN_004e0970(void)

{
  HANDLE hFile;
  LPVOID lpBuffer;
  int in_ECX;
  DWORD DStack_4;
  
  hFile = CreateFileA("AUDIO\\CONFIG\\STRMPAKS.DAT",0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0,
                      (HANDLE)0x0);
  if (hFile == (HANDLE)0xffffffff) {
    return 0xffffff00;
  }
  DStack_4 = GetFileSize(hFile,(LPDWORD)0x0);
  lpBuffer = (LPVOID)FUN_0072f420(DStack_4,0);
  *(LPVOID *)(in_ECX + 0x10) = lpBuffer;
  ReadFile(hFile,lpBuffer,DStack_4,&DStack_4,(LPOVERLAPPED)0x0);
  CloseHandle(hFile);
  *(DWORD *)(in_ECX + 8) = DStack_4 >> 4;
  return CONCAT31((uint3)(DStack_4 >> 0xc),1);
}

