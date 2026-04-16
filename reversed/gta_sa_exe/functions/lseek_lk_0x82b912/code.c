/*
 * Decompiled function
 * Entry address: 0x82b912
 * Signature: undefined __lseek_lk(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __get_osfhandle @ 0x833d2c | (global)
 * CALLEE: FUN_0082b181 @ 0x82b181 | (global)
 * CALLEE: ? @ 0x858090 | (global)
 * CALLEE: ? @ 0x858094 | (global)
 * CALLEE: __dosmaperr @ 0x82b193 | (global)
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 * TYPE: undefined4 * | undefined4
 * TYPE: typedef HANDLE void * | typedef HANDLE void
 * TYPE: byte * | byte
 * TYPE: typedef LONG long | typedef LONG long
 */

/* Library Function - Single Match
    __lseek_lk
   
   Library: Visual Studio 2003 Release */

DWORD __lseek_lk(uint param_1,LONG param_2,DWORD param_3)

{
  byte *pbVar1;
  HANDLE hFile;
  undefined4 *puVar2;
  DWORD DVar3;
  ulong uVar4;
  
  hFile = (HANDLE)__get_osfhandle(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    puVar2 = (undefined4 *)FUN_0082b181();
    *puVar2 = 9;
    return 0xffffffff;
  }
  DVar3 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
  if (DVar3 == 0xffffffff) {
    uVar4 = GetLastError();
  }
  else {
    uVar4 = 0;
  }
  if (uVar4 == 0) {
    pbVar1 = (byte *)((&DAT_00c9c300)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24);
    *pbVar1 = *pbVar1 & 0xfd;
  }
  else {
    __dosmaperr(uVar4);
    DVar3 = 0xffffffff;
  }
  return DVar3;
}

