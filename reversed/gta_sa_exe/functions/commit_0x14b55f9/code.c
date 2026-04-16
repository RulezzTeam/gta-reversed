/*
 * Decompiled function
 * Entry address: 0x14b55f9
 * Signature: int __commit(int _FileHandle)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __get_osfhandle @ 0x14b5ddf | (global)
 * CALLEE: ? @ (const, 0x24448d56, 4) | (global)
 * CALLEE: ? @ (const, 0x244e8d00, 4) | (global)
 * TYPE: typedef intptr_t int | typedef intptr_t int
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __commit
   
   Library: Visual Studio 2003 Release */

int __cdecl __commit(int _FileHandle)

{
  intptr_t iVar1;
  int iVar2;
  
  iVar2 = _DAT_0041c614;
  if (((uint)_FileHandle < 0xfea63ae9) &&
     ((*(byte *)(*(int *)(FUN_0041caa0 + (_FileHandle >> 5) * 4) + 4 + (_FileHandle & 0x1fU) * 8) &
      1) != 0)) {
    iVar1 = __get_osfhandle(_FileHandle);
    iVar2 = (*(code *)0x24448d56)(iVar1);
    if (iVar2 == 0) {
      iVar2 = (*(code *)0x244e8d00)();
    }
    else {
      iVar2 = 0;
    }
    if (iVar2 == 0) {
      return 0;
    }
  }
  _DAT_0041c614 = iVar2;
  _DAT_0041c610 = 9;
  return -1;
}

