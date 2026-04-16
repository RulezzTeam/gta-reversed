/*
 * Decompiled function
 * Entry address: 0x12a5940
 * Signature: undefined FUN_012a5940(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a5610 @ 0x12a5610 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

int FUN_012a5940(int param_1,int param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int iStack_8;
  
  iVar2 = 0;
  iVar1 = 0;
  iStack_8 = 0;
  while ((iVar2 = FUN_012a5610(param_1 + iVar1,iVar1,iVar2), -1 < iVar2 &&
         (iVar1 + iVar2 <= param_2))) {
    if (*(char *)(param_1 + iVar1) == param_3) {
      iStack_8 = iStack_8 + 1;
    }
    iVar1 = iVar1 + iVar2;
  }
  return iStack_8;
}

