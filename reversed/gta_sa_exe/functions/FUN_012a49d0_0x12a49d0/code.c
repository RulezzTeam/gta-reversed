/*
 * Decompiled function
 * Entry address: 0x12a49d0
 * Signature: undefined FUN_012a49d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a5610 @ 0x12a5610 | (global)
 * CALLEE: FUN_012a5590 @ 0x12a5590 | (global)
 * CALLEE: FUN_012a4a70 @ 0x12a4a70 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_012a49d0(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  iStack_10 = 0;
  uStack_c = param_1;
  iStack_8 = 0;
  while( true ) {
    if (param_4 <= iStack_8) {
      return uStack_c;
    }
    iVar3 = param_2 + iStack_10;
    iVar1 = FUN_012a5610(iVar3);
    iVar2 = FUN_012a5590(iVar3,iVar1);
    if (iVar2 != 0) {
      return uStack_c;
    }
    iStack_10 = iStack_10 + iVar1;
    if (iVar1 < 1) {
      return uStack_c;
    }
    if (param_3 <= iStack_10) break;
    uStack_c = FUN_012a4a70(uStack_c,iVar3,param_5);
    iStack_8 = iStack_8 + 1;
  }
  return uStack_c;
}

