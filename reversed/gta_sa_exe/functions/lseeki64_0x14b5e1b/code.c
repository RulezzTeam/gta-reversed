/*
 * Decompiled function
 * Entry address: 0x14b5e1b
 * Signature: longlong __lseeki64(int _FileHandle, longlong _Offset, int _Origin)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __get_osfhandle @ 0x14b5ddf | (global)
 * CALLEE: ? @ (const, 0x4428908, 4) | (global)
 * CALLEE: ? @ (const, 0x244e8d00, 4) | (global)
 * CALLEE: __dosmaperr @ 0x14b5d06 | (global)
 * TYPE: typedef intptr_t int | typedef intptr_t int
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: byte * | byte
 * TYPE: longlong | longlong
 * TYPE: ulong | ulong
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __lseeki64
   
   Library: Visual Studio 2003 Release */

longlong __cdecl __lseeki64(int _FileHandle,longlong _Offset,int _Origin)

{
  byte *pbVar1;
  intptr_t iVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  undefined4 in_stack_00000008;
  undefined4 uStack_8;
  
  if ((uint)_FileHandle < 0xfea63ae9) {
    iVar5 = (_FileHandle & 0x1fU) * 8;
    if ((*(byte *)(*(int *)(FUN_0041caa0 + (_FileHandle >> 5) * 4) + 4 + iVar5) & 1) == 0)
    goto LAB_014b5e9f;
    uStack_8 = (undefined4)_Offset;
    iVar2 = __get_osfhandle(_FileHandle);
    if (iVar2 == -1) goto LAB_014b5ea6;
    iVar3 = (*(code *)0x4428908)(iVar2,in_stack_00000008,&uStack_8,_Offset._4_4_);
    if (iVar3 != -1) {
LAB_014b5e8e:
      pbVar1 = (byte *)(*(int *)(FUN_0041caa0 + (_FileHandle >> 5) * 4) + 4 + iVar5);
      *pbVar1 = *pbVar1 & 0xfd;
      goto LAB_014b5eb6;
    }
    uVar4 = (*(code *)0x244e8d00)();
    if (uVar4 == 0) goto LAB_014b5e8e;
    __dosmaperr(uVar4);
  }
  else {
LAB_014b5e9f:
    _DAT_0041c614 = 0;
LAB_014b5ea6:
    _DAT_0041c610 = 9;
  }
  iVar3 = -1;
  uStack_8 = 0xffffffff;
LAB_014b5eb6:
  return CONCAT44(uStack_8,iVar3);
}

