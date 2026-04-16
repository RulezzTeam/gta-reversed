/*
 * Decompiled function
 * Entry address: 0x116405b
 * Signature: longlong __lseeki64(int _FileHandle, longlong _Offset, int _Origin)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __get_osfhandle @ 0x1163d4f | (global)
 * CALLEE: ? @ (ram, 0x155764a, 4) | (global)
 * CALLEE: ? @ (ram, 0x155764e, 4) | (global)
 * CALLEE: __dosmaperr @ 0x1163b62 | (global)
 * TYPE: int | int
 * TYPE: typedef intptr_t int | typedef intptr_t int
 * TYPE: byte * | byte
 * TYPE: undefined4 | undefined4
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
  
  if ((uint)_FileHandle < DAT_01424548) {
    iVar5 = (_FileHandle & 0x1fU) * 8;
    if ((*(byte *)((&DAT_01424560)[_FileHandle >> 5] + 4 + iVar5) & 1) == 0) goto LAB_011640df;
    uStack_8 = (undefined4)_Offset;
    iVar2 = __get_osfhandle(_FileHandle);
    if (iVar2 == -1) goto LAB_011640e6;
    iVar3 = (*DAT_0155764a)(iVar2,in_stack_00000008,&uStack_8,_Offset._4_4_);
    if (iVar3 != -1) {
LAB_011640ce:
      pbVar1 = (byte *)((&DAT_01424560)[_FileHandle >> 5] + 4 + iVar5);
      *pbVar1 = *pbVar1 & 0xfd;
      goto LAB_011640f6;
    }
    uVar4 = (*DAT_0155764e)();
    if (uVar4 == 0) goto LAB_011640ce;
    __dosmaperr(uVar4);
  }
  else {
LAB_011640df:
    DAT_014227ec = 0;
LAB_011640e6:
    _DAT_014227e8 = 9;
  }
  iVar3 = -1;
  uStack_8 = 0xffffffff;
LAB_011640f6:
  return CONCAT44(uStack_8,iVar3);
}

