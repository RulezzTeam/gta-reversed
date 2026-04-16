/*
 * Decompiled function
 * Entry address: 0x822d5d
 * Signature: undefined __CxxThrowException@8(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858214 | (global)
 * TYPE: DWORD * | DWORD
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 * TYPE: DWORD[4] | DWORD[4
 */

/* Library Function - Single Match
    __CxxThrowException@8
   
   Library: Visual Studio 2003 Release */

void __CxxThrowException_8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  DWORD *pDVar2;
  DWORD *pDVar3;
  DWORD aDStack_24 [4];
  DWORD DStack_14;
  ULONG_PTR UStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  pDVar2 = &DAT_00887e5c;
  pDVar3 = aDStack_24;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pDVar3 = *pDVar2;
    pDVar2 = pDVar2 + 1;
    pDVar3 = pDVar3 + 1;
  }
  uStack_c = param_1;
  uStack_8 = param_2;
  RaiseException(aDStack_24[0],aDStack_24[1],DStack_14,&UStack_10);
  return;
}

