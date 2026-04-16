/*
 * Decompiled function
 * Entry address: 0x14b4a9e
 * Signature: long __lseek(int _FileHandle, long _Offset, int _Origin)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __get_osfhandle @ 0x14b5ddf | (global)
 * CALLEE: ? @ (const, 0x4428908, 4) | (global)
 * CALLEE: ? @ (const, 0x244e8d00, 4) | (global)
 * CALLEE: __dosmaperr @ 0x14b5d06 | (global)
 * TYPE: typedef intptr_t int | typedef intptr_t int
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: byte * | byte
 * TYPE: ulong | ulong
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __lseek
   
   Library: Visual Studio 2003 Release */

long __cdecl __lseek(int _FileHandle,long _Offset,int _Origin)

{
  byte *pbVar1;
  intptr_t iVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  
  if ((uint)_FileHandle < 0xfea63ae9) {
    iVar5 = (_FileHandle & 0x1fU) * 8;
    if ((*(byte *)(*(int *)(FUN_0041caa0 + (_FileHandle >> 5) * 4) + 4 + iVar5) & 1) != 0) {
      iVar2 = __get_osfhandle(_FileHandle);
      if (iVar2 == -1) {
        _DAT_0041c610 = 9;
        return -1;
      }
      iVar3 = (*(code *)0x4428908)(iVar2,_Offset,0,_Origin);
      if (iVar3 == -1) {
        uVar4 = (*(code *)0x244e8d00)();
      }
      else {
        uVar4 = 0;
      }
      if (uVar4 == 0) {
        pbVar1 = (byte *)(*(int *)(FUN_0041caa0 + (_FileHandle >> 5) * 4) + 4 + iVar5);
        *pbVar1 = *pbVar1 & 0xfd;
        return iVar3;
      }
      __dosmaperr(uVar4);
      return -1;
    }
  }
  _DAT_0041c614 = 0;
  _DAT_0041c610 = 9;
  return -1;
}

