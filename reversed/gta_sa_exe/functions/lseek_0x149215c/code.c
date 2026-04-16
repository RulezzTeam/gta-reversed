/*
 * Decompiled function
 * Entry address: 0x149215c
 * Signature: long __lseek(int _FileHandle, long _Offset, int _Origin)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __get_osfhandle @ 0x1492fef | (global)
 * CALLEE: ? @ (ram, 0x100110a4, 4) | (global)
 * CALLEE: ? @ (ram, 0x1001104c, 4) | (global)
 * CALLEE: __dosmaperr @ 0x1492e02 | (global)
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: byte * | byte
 * TYPE: typedef intptr_t int | typedef intptr_t int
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
  
  if ((uint)_FileHandle < _DAT_10015e20) {
    iVar5 = (_FileHandle & 0x1fU) * 8;
    if ((*(byte *)(*(int *)(&DAT_10015e40 + (_FileHandle >> 5) * 4) + 4 + iVar5) & 1) != 0) {
      iVar2 = __get_osfhandle(_FileHandle);
      if (iVar2 == -1) {
        _DAT_1001498c = 9;
        return -1;
      }
      iVar3 = (*_DAT_100110a4)(iVar2,_Offset,0,_Origin);
      if (iVar3 == -1) {
        uVar4 = (*_DAT_1001104c)();
      }
      else {
        uVar4 = 0;
      }
      if (uVar4 == 0) {
        pbVar1 = (byte *)(*(int *)(&DAT_10015e40 + (_FileHandle >> 5) * 4) + 4 + iVar5);
        *pbVar1 = *pbVar1 & 0xfd;
        return iVar3;
      }
      __dosmaperr(uVar4);
      return -1;
    }
  }
  _DAT_10014990 = 0;
  _DAT_1001498c = 9;
  return -1;
}

