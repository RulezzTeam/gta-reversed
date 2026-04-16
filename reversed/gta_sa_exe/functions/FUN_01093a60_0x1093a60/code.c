/*
 * Decompiled function
 * Entry address: 0x1093a60
 * Signature: undefined FUN_01093a60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01094b80 @ 0x1094b80 | (global)
 * CALLEE: FUN_01094ac0 @ 0x1094ac0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_01093a60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  
  if (DAT_01397e30 == 0) {
    iVar1 = FUN_01094b80(FUN_010940e0);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      iVar1 = FUN_01094ac0(FUN_010940e0,in_ECX,param_1,param_2,param_3,param_4);
      if (iVar1 == 0) {
        DAT_01397e30 = 1;
        uVar2 = 0;
      }
      else {
        DAT_01397e30 = 0;
        uVar2 = 1;
      }
    }
  }
  else {
    iVar1 = FUN_01094ac0(FUN_010940e0);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      DAT_01397e30 = 0;
      uVar2 = 1;
    }
  }
  return uVar2;
}

