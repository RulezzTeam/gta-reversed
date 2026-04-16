/*
 * Decompiled function
 * Entry address: 0x146ac95
 * Signature: int __close(int _FileHandle)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __get_osfhandle @ 0x146e88e | (global)
 * CALLEE: ? @ (const, 0xe280d08a, 4) | (global)
 * CALLEE: ? @ (const, 0x7240774, 4) | (global)
 * CALLEE: __free_osfhnd @ 0x146e814 | (global)
 * CALLEE: __dosmaperr @ 0x146e6a1 | (global)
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
  
  if (DAT_00427c44 <= (uint)_FileHandle) {
    DAT_004276b4 = 0;
    _DAT_004276b0 = 9;
    return -1;
  }
  iVar5 = (_FileHandle & 0x1fU) * 8;
  if ((*(byte *)((&DAT_00427c60)[_FileHandle >> 5] + 4 + iVar5) & 1) == 0) {
    _DAT_004276b0 = 9;
    DAT_004276b4 = 0;
    return -1;
  }
  iVar1 = __get_osfhandle(_FileHandle);
  if (iVar1 != -1) {
    if ((_FileHandle == 1) || (_FileHandle == 2)) {
      iVar1 = __get_osfhandle(2);
      iVar2 = __get_osfhandle(1);
      if (iVar2 == iVar1) goto LAB_0146ad0e;
    }
    iVar1 = __get_osfhandle(_FileHandle);
    iVar3 = (*(code *)0xe280d08a)(iVar1);
    if (iVar3 == 0) {
      uVar4 = (*(code *)0x7240774)();
      goto LAB_0146ad10;
    }
  }
LAB_0146ad0e:
  uVar4 = 0;
LAB_0146ad10:
  __free_osfhnd(_FileHandle);
  *(undefined1 *)((&DAT_00427c60)[_FileHandle >> 5] + 4 + iVar5) = 0;
  if (uVar4 == 0) {
    return 0;
  }
  __dosmaperr(uVar4);
  return -1;
}

