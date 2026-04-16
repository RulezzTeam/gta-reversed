/*
 * Decompiled function
 * Entry address: 0x1493450
 * Signature: longlong __lseeki64(int _FileHandle, longlong _Offset, int _Origin)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __get_osfhandle @ 0x1492fef | (global)
 * CALLEE: ? @ (ram, 0x100110a4, 4) | (global)
 * CALLEE: ? @ (ram, 0x1001104c, 4) | (global)
 * CALLEE: __dosmaperr @ 0x1492e02 | (global)
 * TYPE: byte * | byte
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: longlong | longlong
 * TYPE: typedef intptr_t int | typedef intptr_t int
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
  
  if ((uint)_FileHandle < _DAT_10015e20) {
    iVar5 = (_FileHandle & 0x1fU) * 8;
    if ((*(byte *)(*(int *)(&DAT_10015e40 + (_FileHandle >> 5) * 4) + 4 + iVar5) & 1) == 0)
    goto LAB_014934d4;
    uStack_8 = (undefined4)_Offset;
    iVar2 = __get_osfhandle(_FileHandle);
    if (iVar2 == -1) goto LAB_014934db;
    iVar3 = (*_DAT_100110a4)(iVar2,in_stack_00000008,&uStack_8,_Offset._4_4_);
    if (iVar3 != -1) {
LAB_014934c3:
      pbVar1 = (byte *)(*(int *)(&DAT_10015e40 + (_FileHandle >> 5) * 4) + 4 + iVar5);
      *pbVar1 = *pbVar1 & 0xfd;
      goto LAB_014934eb;
    }
    uVar4 = (*_DAT_1001104c)();
    if (uVar4 == 0) goto LAB_014934c3;
    __dosmaperr(uVar4);
  }
  else {
LAB_014934d4:
    _DAT_10014990 = 0;
LAB_014934db:
    _DAT_1001498c = 9;
  }
  iVar3 = -1;
  uStack_8 = 0xffffffff;
LAB_014934eb:
  return CONCAT44(uStack_8,iVar3);
}

