/*
 * Decompiled function
 * Entry address: 0x146ef60
 * Signature: longlong __lseeki64(int _FileHandle, longlong _Offset, int _Origin)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __get_osfhandle @ 0x146e88e | (global)
 * CALLEE: ? @ (const, 0x247c8b36, 4) | (global)
 * CALLEE: ? @ (const, 0x7240774, 4) | (global)
 * CALLEE: __dosmaperr @ 0x146e6a1 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: ulong | ulong
 * TYPE: typedef intptr_t int | typedef intptr_t int
 * TYPE: byte * | byte
 * TYPE: longlong | longlong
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
  
  if ((uint)_FileHandle < DAT_00427c44) {
    iVar5 = (_FileHandle & 0x1fU) * 8;
    if ((*(byte *)((&DAT_00427c60)[_FileHandle >> 5] + 4 + iVar5) & 1) == 0) goto LAB_0146efe4;
    uStack_8 = (undefined4)_Offset;
    iVar2 = __get_osfhandle(_FileHandle);
    if (iVar2 == -1) goto LAB_0146efeb;
    iVar3 = (*(code *)0x247c8b36)(iVar2,in_stack_00000008,&uStack_8,_Offset._4_4_);
    if (iVar3 != -1) {
LAB_0146efd3:
      pbVar1 = (byte *)((&DAT_00427c60)[_FileHandle >> 5] + 4 + iVar5);
      *pbVar1 = *pbVar1 & 0xfd;
      goto LAB_0146effb;
    }
    uVar4 = (*(code *)0x7240774)();
    if (uVar4 == 0) goto LAB_0146efd3;
    __dosmaperr(uVar4);
  }
  else {
LAB_0146efe4:
    DAT_004276b4 = 0;
LAB_0146efeb:
    _DAT_004276b0 = 9;
  }
  iVar3 = -1;
  uStack_8 = 0xffffffff;
LAB_0146effb:
  return CONCAT44(uStack_8,iVar3);
}

