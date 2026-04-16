/*
 * Decompiled function
 * Entry address: 0x82b617
 * Signature: int __read(int _FileHandle, void * _DstBuf, uint _MaxCharCount)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00833d6d @ 0x833d6d | (global)
 * CALLEE: FUN_0082b44a @ 0x82b44a | (global)
 * CALLEE: FUN_0082b181 @ 0x82b181 | (global)
 * CALLEE: FUN_0082b18a @ 0x82b18a | (global)
 * CALLEE: FUN_0082b69e @ 0x82b69e | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __read
   
   Library: Visual Studio 2003 Release */

int __cdecl __read(int _FileHandle,void *_DstBuf,uint _MaxCharCount)

{
  undefined4 *puVar1;
  int iVar2;
  int iStack_20;
  
  if ((uint)_FileHandle < uNumber_00c9c2fc) {
    iVar2 = (_FileHandle & 0x1fU) * 0x24;
    if ((*(byte *)((&DAT_00c9c300)[_FileHandle >> 5] + 4 + iVar2) & 1) != 0) {
      FUN_00833d6d(_FileHandle);
      if ((*(byte *)((&DAT_00c9c300)[_FileHandle >> 5] + 4 + iVar2) & 1) == 0) {
        puVar1 = (undefined4 *)FUN_0082b181();
        *puVar1 = 9;
        puVar1 = (undefined4 *)FUN_0082b18a();
        *puVar1 = 0;
        iStack_20 = -1;
      }
      else {
        iStack_20 = FUN_0082b44a(_FileHandle,_DstBuf,_MaxCharCount);
      }
      FUN_0082b69e();
      return iStack_20;
    }
  }
  puVar1 = (undefined4 *)FUN_0082b181();
  *puVar1 = 9;
  puVar1 = (undefined4 *)FUN_0082b18a();
  *puVar1 = 0;
  return -1;
}

