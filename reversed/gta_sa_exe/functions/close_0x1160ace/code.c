/*
 * Decompiled function
 * Entry address: 0x1160ace
 * Signature: int __close(int _FileHandle)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __get_osfhandle @ 0x1163d4f | (global)
 * CALLEE: ? @ (ram, 0x1557632, 4) | (global)
 * CALLEE: ? @ (ram, 0x155764e, 4) | (global)
 * CALLEE: __free_osfhnd @ 0x1163cd5 | (global)
 * CALLEE: __dosmaperr @ 0x1163b62 | (global)
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: typedef intptr_t int | typedef intptr_t int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __close
   
   Library: Visual Studio 2003 Release */

int __cdecl __close(int _FileHandle)

{
  intptr_t iVar1;
  intptr_t iVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  
  if (DAT_01424548 <= (uint)_FileHandle) {
    DAT_014227ec = 0;
    _DAT_014227e8 = 9;
    return -1;
  }
  iVar5 = (_FileHandle & 0x1fU) * 8;
  if ((*(byte *)((&DAT_01424560)[_FileHandle >> 5] + 4 + iVar5) & 1) == 0) {
    _DAT_014227e8 = 9;
    DAT_014227ec = 0;
    return -1;
  }
  iVar1 = __get_osfhandle(_FileHandle);
  if (iVar1 != -1) {
    if ((_FileHandle == 1) || (_FileHandle == 2)) {
      iVar1 = __get_osfhandle(2);
      iVar2 = __get_osfhandle(1);
      if (iVar2 == iVar1) goto LAB_01160b47;
    }
    iVar1 = __get_osfhandle(_FileHandle);
    iVar3 = (*DAT_01557632)(iVar1);
    if (iVar3 == 0) {
      uVar4 = (*DAT_0155764e)();
      goto LAB_01160b49;
    }
  }
LAB_01160b47:
  uVar4 = 0;
LAB_01160b49:
  __free_osfhnd(_FileHandle);
  *(undefined1 *)((&DAT_01424560)[_FileHandle >> 5] + 4 + iVar5) = 0;
  if (uVar4 == 0) {
    return 0;
  }
  __dosmaperr(uVar4);
  return -1;
}

