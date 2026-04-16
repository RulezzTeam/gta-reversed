/*
 * Decompiled function
 * Entry address: 0x82bffd
 * Signature: int __commit(int _FileHandle)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00833d6d @ 0x833d6d | (global)
 * CALLEE: __get_osfhandle @ 0x833d2c | (global)
 * CALLEE: ? @ 0x8581c0 | (global)
 * CALLEE: ? @ 0x858094 | (global)
 * CALLEE: FUN_0082b18a @ 0x82b18a | (global)
 * CALLEE: FUN_0082b181 @ 0x82b181 | (global)
 * CALLEE: FUN_0082c09d @ 0x82c09d | (global)
 * TYPE: int | int
 * TYPE: typedef HANDLE void * | typedef HANDLE void
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 * TYPE: DWORD * | DWORD
 * TYPE: typedef BOOL int | typedef BOOL int
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __commit
   
   Library: Visual Studio 2003 Release */

int __cdecl __commit(int _FileHandle)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD *pDVar2;
  undefined4 *puVar3;
  int iVar4;
  DWORD DStack_20;
  
  if (uNumber_00c9c2fc <= (uint)_FileHandle) {
LAB_0082c0a5:
    puVar3 = (undefined4 *)FUN_0082b181();
    *puVar3 = 9;
    return -1;
  }
  iVar4 = (_FileHandle & 0x1fU) * 0x24;
  if ((*(byte *)((&DAT_00c9c300)[_FileHandle >> 5] + 4 + iVar4) & 1) == 0) goto LAB_0082c0a5;
  FUN_00833d6d(_FileHandle);
  if ((*(byte *)((&DAT_00c9c300)[_FileHandle >> 5] + 4 + iVar4) & 1) != 0) {
    hFile = (HANDLE)__get_osfhandle(_FileHandle);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DStack_20 = GetLastError();
    }
    else {
      DStack_20 = 0;
    }
    if (DStack_20 == 0) goto LAB_0082c08c;
    pDVar2 = (DWORD *)FUN_0082b18a();
    *pDVar2 = DStack_20;
  }
  puVar3 = (undefined4 *)FUN_0082b181();
  *puVar3 = 9;
  DStack_20 = 0xffffffff;
LAB_0082c08c:
  FUN_0082c09d();
  return DStack_20;
}

