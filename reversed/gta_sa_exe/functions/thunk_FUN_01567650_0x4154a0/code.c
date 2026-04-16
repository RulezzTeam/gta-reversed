/*
 * Decompiled function
 * Entry address: 0x4154a0
 * Signature: undefined thunk_FUN_01567650(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00415320 @ 0x415320 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 */

undefined1 thunk_FUN_01567650(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  undefined1 uStack_d;
  
  iVar4 = DAT_0096559c;
  iVar3 = DAT_00965594;
  iVar2 = DAT_00965590;
  if (DAT_008a5b17 != '\0') {
    uStack_d = 0;
    for (iVar6 = DAT_00965598; iVar1 = iVar4, iVar6 <= iVar2; iVar6 = iVar6 + 1) {
      for (; iVar1 <= iVar3; iVar1 = iVar1 + 1) {
        cVar5 = FUN_00415320(iVar1,iVar6,param_1,param_2,param_3);
        if (cVar5 != '\0') {
          uStack_d = 1;
        }
      }
    }
    return uStack_d;
  }
  return 0;
}

