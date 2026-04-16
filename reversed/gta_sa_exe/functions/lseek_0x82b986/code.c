/*
 * Decompiled function
 * Entry address: 0x82b986
 * Signature: long __lseek(int _FileHandle, long _Offset, int _Origin)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00833d6d @ 0x833d6d | (global)
 * CALLEE: __lseek_lk @ 0x82b912 | (global)
 * CALLEE: FUN_0082b181 @ 0x82b181 | (global)
 * CALLEE: FUN_0082b18a @ 0x82b18a | (global)
 * CALLEE: FUN_0082ba0d @ 0x82ba0d | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: long | long
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __lseek
   
   Library: Visual Studio 2003 Release */

long __cdecl __lseek(int _FileHandle,long _Offset,int _Origin)

{
  undefined4 *puVar1;
  int iVar2;
  long lStack_20;
  
  if ((uint)_FileHandle < uNumber_00c9c2fc) {
    iVar2 = (_FileHandle & 0x1fU) * 0x24;
    if ((*(byte *)((&DAT_00c9c300)[_FileHandle >> 5] + 4 + iVar2) & 1) != 0) {
      FUN_00833d6d(_FileHandle);
      if ((*(byte *)((&DAT_00c9c300)[_FileHandle >> 5] + 4 + iVar2) & 1) == 0) {
        puVar1 = (undefined4 *)FUN_0082b181();
        *puVar1 = 9;
        puVar1 = (undefined4 *)FUN_0082b18a();
        *puVar1 = 0;
        lStack_20 = -1;
      }
      else {
        lStack_20 = __lseek_lk(_FileHandle,_Offset,_Origin);
      }
      FUN_0082ba0d();
      return lStack_20;
    }
  }
  puVar1 = (undefined4 *)FUN_0082b181();
  *puVar1 = 9;
  puVar1 = (undefined4 *)FUN_0082b18a();
  *puVar1 = 0;
  return -1;
}

