/*
 * Decompiled function
 * Entry address: 0x7990d6
 * Signature: undefined FUN_007990d6(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00798e60 @ 0x798e60 | (global)
 * CALLEE: FUN_007921dc @ 0x7921dc | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_0078283c @ 0x78283c | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

undefined4 FUN_007990d6(uint param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  
  uVar1 = param_1;
  if (param_1 != 0) {
    iVar2 = FUN_00798e60(param_2,&param_1);
    if (iVar2 < 0) {
      FUN_007921dc();
    }
    else if ((param_1 == 0) || (4 < param_1)) {
      FUN_007921dc();
    }
    else {
      pvVar3 = operator_new(0x24);
      if (pvVar3 != (void *)0x0) {
        uVar4 = FUN_0078283c(1,*(undefined4 *)(uVar1 + 0x14),1,param_1,0);
        return uVar4;
      }
    }
  }
  return 0;
}

