/*
 * Decompiled function
 * Entry address: 0x108a0f0
 * Signature: undefined FUN_0108a0f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01089bd0 @ 0x1089bd0 | (global)
 * CALLEE: ? @ (stack, 0x20, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: undefined * | undefined
 * TYPE: uint | uint
 */

undefined4
FUN_0108a0f0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4,uint param_5,
            undefined4 param_6,undefined4 param_7,code *param_8)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_8;
  
  if ((param_4 == 0) || (param_5 < 8)) {
    uVar1 = 3;
  }
  else {
    iVar2 = FUN_01089bd0(*param_2);
    if (iVar2 == 0) {
      uVar1 = 5;
    }
    else {
      uStack_8 = 0x100;
      (*param_8)(1,param_4 + 4,8,iVar2 + 0x10c,&uStack_8);
      uVar1 = 0;
    }
  }
  return uVar1;
}

