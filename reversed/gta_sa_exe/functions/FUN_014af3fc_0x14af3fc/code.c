/*
 * Decompiled function
 * Entry address: 0x14af3fc
 * Signature: undefined FUN_014af3fc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014b03bc @ 0x14b03bc | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 */

undefined4
FUN_014af3fc(undefined4 param_1,uint param_2,int param_3,uint *param_4,uint param_5,uint param_6)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uStack_10 = param_5 - param_2 % param_5;
  if (uStack_10 < param_6) {
    uStack_10 = param_6;
  }
  uStack_10 = param_2 + uStack_10;
  if (uStack_10 % param_5 == 0) {
    uStack_18 = uStack_10 / param_5;
  }
  else {
    uStack_18 = uStack_10 / param_5 + 1;
  }
  *param_4 = uStack_18 * param_5;
  uVar1 = *param_4;
  if (*param_4 < param_2 + (uVar1 - param_2)) {
    uVar2 = 2;
  }
  else {
    FUN_014b03bc(param_3,param_1,param_2);
    for (uStack_14 = 0; uStack_14 < uVar1 - param_2; uStack_14 = uStack_14 + 1) {
      *(undefined1 *)(param_3 + param_2 + uStack_14) = (undefined1)uStack_14;
    }
    uVar2 = 0;
  }
  return uVar2;
}

