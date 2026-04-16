/*
 * Decompiled function
 * Entry address: 0x14940ad
 * Signature: int __setmode(int _FileHandle, int _Mode)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 * TYPE: byte * | byte
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setmode
   
   Library: Visual Studio 2003 Release */

int __cdecl __setmode(int _FileHandle,int _Mode)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  
  if ((uint)_FileHandle < _DAT_10015e20) {
    iVar3 = (_FileHandle & 0x1fU) * 8;
    piVar1 = (int *)(&DAT_10015e40 + (_FileHandle >> 5) * 4);
    uVar4 = (uint)*(char *)(*piVar1 + 4 + iVar3);
    if ((uVar4 & 1) != 0) {
      if (_Mode == 0x8000) {
        pbVar2 = (byte *)(*piVar1 + 4 + iVar3);
        *pbVar2 = *pbVar2 & 0x7f;
      }
      else {
        if (_Mode != 0x4000) {
          _DAT_1001498c = 0x16;
          return -1;
        }
        pbVar2 = (byte *)(*piVar1 + 4 + iVar3);
        *pbVar2 = *pbVar2 | 0x80;
      }
      return (-(uint)((uVar4 & 0x80) != 0) & 0xffffc000) + 0x8000;
    }
  }
  _DAT_1001498c = 9;
  return -1;
}

