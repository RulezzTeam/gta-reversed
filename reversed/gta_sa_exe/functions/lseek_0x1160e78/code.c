/*
 * Decompiled function
 * Entry address: 0x1160e78
 * Signature: long __lseek(int _FileHandle, long _Offset, int _Origin)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __get_osfhandle @ 0x1163d4f | (global)
 * CALLEE: ? @ (ram, 0x155764a, 4) | (global)
 * CALLEE: ? @ (ram, 0x155764e, 4) | (global)
 * CALLEE: __dosmaperr @ 0x1163b62 | (global)
 * TYPE: int | int
 * TYPE: typedef intptr_t int | typedef intptr_t int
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
  
  if ((uint)_FileHandle < DAT_01424548) {
    iVar5 = (_FileHandle & 0x1fU) * 8;
    if ((*(byte *)((&DAT_01424560)[_FileHandle >> 5] + 4 + iVar5) & 1) != 0) {
      iVar2 = __get_osfhandle(_FileHandle);
      if (iVar2 == -1) {
        _DAT_014227e8 = 9;
        return -1;
      }
      iVar3 = (*DAT_0155764a)(iVar2,_Offset,0,_Origin);
      if (iVar3 == -1) {
        uVar4 = (*DAT_0155764e)();
      }
      else {
        uVar4 = 0;
      }
      if (uVar4 == 0) {
        pbVar1 = (byte *)((&DAT_01424560)[_FileHandle >> 5] + 4 + iVar5);
        *pbVar1 = *pbVar1 & 0xfd;
        return iVar3;
      }
      __dosmaperr(uVar4);
      return -1;
    }
  }
  DAT_014227ec = 0;
  _DAT_014227e8 = 9;
  return -1;
}

