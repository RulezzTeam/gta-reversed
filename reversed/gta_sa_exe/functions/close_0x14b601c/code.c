/*
 * Decompiled function
 * Entry address: 0x14b601c
 * Signature: int __close(int _FileHandle)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __get_osfhandle @ 0x14b5ddf | (global)
 * CALLEE: ? @ (const, 0xc483204e, 4) | (global)
 * CALLEE: ? @ (const, 0x244e8d00, 4) | (global)
 * CALLEE: __free_osfhnd @ 0x14b5d65 | (global)
 * CALLEE: __dosmaperr @ 0x14b5d06 | (global)
 * TYPE: int | int
 * TYPE: ulong | ulong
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
  
  if (0xfea63ae8 < (uint)_FileHandle) {
    _DAT_0041c614 = 0;
    _DAT_0041c610 = 9;
    return -1;
  }
  iVar5 = (_FileHandle & 0x1fU) * 8;
  if ((*(byte *)(*(int *)(FUN_0041caa0 + (_FileHandle >> 5) * 4) + 4 + iVar5) & 1) == 0) {
    _DAT_0041c610 = 9;
    _DAT_0041c614 = 0;
    return -1;
  }
  iVar1 = __get_osfhandle(_FileHandle);
  if (iVar1 != -1) {
    if ((_FileHandle == 1) || (_FileHandle == 2)) {
      iVar1 = __get_osfhandle(2);
      iVar2 = __get_osfhandle(1);
      if (iVar2 == iVar1) goto LAB_014b6095;
    }
    iVar1 = __get_osfhandle(_FileHandle);
    iVar3 = (*(code *)0xc483204e)(iVar1);
    if (iVar3 == 0) {
      uVar4 = (*(code *)0x244e8d00)();
      goto LAB_014b6097;
    }
  }
LAB_014b6095:
  uVar4 = 0;
LAB_014b6097:
  __free_osfhnd(_FileHandle);
  *(undefined1 *)(*(int *)(FUN_0041caa0 + (_FileHandle >> 5) * 4) + 4 + iVar5) = 0;
  if (uVar4 == 0) {
    return 0;
  }
  __dosmaperr(uVar4);
  return -1;
}

