/*
 * Decompiled function
 * Entry address: 0x834389
 * Signature: undefined __lseeki64_lk(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __get_osfhandle @ 0x833d2c | (global)
 * CALLEE: FUN_0082b181 @ 0x82b181 | (global)
 * CALLEE: ? @ 0x858090 | (global)
 * CALLEE: ? @ 0x858094 | (global)
 * CALLEE: __dosmaperr @ 0x82b193 | (global)
 * TYPE: typedef LONG long | typedef LONG long
 * TYPE: uint | uint
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 * TYPE: undefined4 * | undefined4
 * TYPE: typedef HANDLE void * | typedef HANDLE void
 * TYPE: byte * | byte
 */

/* Library Function - Single Match
    __lseeki64_lk
   
   Library: Visual Studio 2003 Release */

undefined8 __lseeki64_lk(uint param_1,LONG param_2,LONG param_3,DWORD param_4)

{
  byte *pbVar1;
  HANDLE hFile;
  undefined4 *puVar2;
  DWORD DVar3;
  DWORD DVar4;
  LONG LStack_8;
  
  LStack_8 = param_3;
  hFile = (HANDLE)__get_osfhandle(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    puVar2 = (undefined4 *)FUN_0082b181();
    *puVar2 = 9;
LAB_008343e3:
    DVar4 = 0xffffffff;
    LStack_8 = -1;
  }
  else {
    DVar4 = SetFilePointer(hFile,param_2,&LStack_8,param_4);
    if (DVar4 == 0xffffffff) {
      DVar3 = GetLastError();
      if (DVar3 != 0) {
        __dosmaperr(DVar3);
        goto LAB_008343e3;
      }
    }
    pbVar1 = (byte *)((&DAT_00c9c300)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24);
    *pbVar1 = *pbVar1 & 0xfd;
  }
  return CONCAT44(LStack_8,DVar4);
}

