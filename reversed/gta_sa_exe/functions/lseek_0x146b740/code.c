/*
 * Decompiled function
 * Entry address: 0x146b740
 * Signature: long __lseek(int _FileHandle, long _Offset, int _Origin)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __get_osfhandle @ 0x146e88e | (global)
 * CALLEE: ? @ (const, 0x247c8b36, 4) | (global)
 * CALLEE: ? @ (const, 0x7240774, 4) | (global)
 * CALLEE: __dosmaperr @ 0x146e6a1 | (global)
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: typedef intptr_t int | typedef intptr_t int
 * TYPE: byte * | byte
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
  
  if ((uint)_FileHandle < DAT_00427c44) {
    iVar5 = (_FileHandle & 0x1fU) * 8;
    if ((*(byte *)((&DAT_00427c60)[_FileHandle >> 5] + 4 + iVar5) & 1) != 0) {
      iVar2 = __get_osfhandle(_FileHandle);
      if (iVar2 == -1) {
        _DAT_004276b0 = 9;
        return -1;
      }
      iVar3 = (*(code *)0x247c8b36)(iVar2,_Offset,0,_Origin);
      if (iVar3 == -1) {
        uVar4 = (*(code *)0x7240774)();
      }
      else {
        uVar4 = 0;
      }
      if (uVar4 == 0) {
        pbVar1 = (byte *)((&DAT_00427c60)[_FileHandle >> 5] + 4 + iVar5);
        *pbVar1 = *pbVar1 & 0xfd;
        return iVar3;
      }
      __dosmaperr(uVar4);
      return -1;
    }
  }
  DAT_004276b4 = 0;
  _DAT_004276b0 = 9;
  return -1;
}

