/*
 * Decompiled function
 * Entry address: 0x1161326
 * Signature: int __commit(int _FileHandle)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __get_osfhandle @ 0x1163d4f | (global)
 * CALLEE: ? @ (ram, 0x155777a, 4) | (global)
 * CALLEE: ? @ (ram, 0x155764e, 4) | (global)
 * TYPE: int | int
 * TYPE: typedef intptr_t int | typedef intptr_t int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __commit
   
   Library: Visual Studio 2003 Release */

int __cdecl __commit(int _FileHandle)

{
  intptr_t iVar1;
  int iVar2;
  
  iVar2 = DAT_014227ec;
  if (((uint)_FileHandle < DAT_01424548) &&
     ((*(byte *)((&DAT_01424560)[_FileHandle >> 5] + 4 + (_FileHandle & 0x1fU) * 8) & 1) != 0)) {
    iVar1 = __get_osfhandle(_FileHandle);
    iVar2 = (*DAT_0155777a)(iVar1);
    if (iVar2 == 0) {
      iVar2 = (*DAT_0155764e)();
    }
    else {
      iVar2 = 0;
    }
    if (iVar2 == 0) {
      return 0;
    }
  }
  DAT_014227ec = iVar2;
  _DAT_014227e8 = 9;
  return -1;
}

