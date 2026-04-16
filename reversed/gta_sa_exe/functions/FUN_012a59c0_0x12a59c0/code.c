/*
 * Decompiled function
 * Entry address: 0x12a59c0
 * Signature: undefined FUN_012a59c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a5610 @ 0x12a5610 | (global)
 * CALLEE: FUN_012a5590 @ 0x12a5590 | (global)
 * TYPE: int | int
 */

int FUN_012a59c0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = 0;
  while (((iVar3 = FUN_012a5610(param_1 + iVar2,iVar2,iVar3), -1 < iVar3 &&
          (iVar1 = FUN_012a5590(param_1 + iVar2,param_2 - iVar2), iVar1 == 0)) &&
         (iVar2 + iVar3 <= param_2))) {
    iVar2 = iVar2 + iVar3;
  }
  return iVar2;
}

