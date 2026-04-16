/*
 * Decompiled function
 * Entry address: 0x146e116
 * Signature: int __commit(int _FileHandle)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __get_osfhandle @ 0x146e88e | (global)
 * CALLEE: ? @ (const, 0xdf00858c, 4) | (global)
 * CALLEE: ? @ (const, 0x7240774, 4) | (global)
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
  
  iVar2 = DAT_004276b4;
  if (((uint)_FileHandle < DAT_00427c44) &&
     ((*(byte *)((&DAT_00427c60)[_FileHandle >> 5] + 4 + (_FileHandle & 0x1fU) * 8) & 1) != 0)) {
    iVar1 = __get_osfhandle(_FileHandle);
    iVar2 = (*(code *)0xdf00858c)(iVar1);
    if (iVar2 == 0) {
      iVar2 = (*(code *)0x7240774)();
    }
    else {
      iVar2 = 0;
    }
    if (iVar2 == 0) {
      return 0;
    }
  }
  DAT_004276b4 = iVar2;
  _DAT_004276b0 = 9;
  return -1;
}

