/*
 * Decompiled function
 * Entry address: 0xcc03f0
 * Signature: undefined FUN_00cc03f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1301874, 4) | (global)
 * CALLEE: FUN_00cc4240 @ 0xcc4240 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

undefined8 FUN_00cc03f0(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  int unaff_EDI;
  
  uVar1 = (*DAT_01301874)(param_1,param_2);
  if (param_2 >> 0x10 != 0) {
    FUN_00cc4240(uVar1,param_2);
  }
  return CONCAT44(&stack0xffffffe8,*(undefined4 *)(unaff_EDI + -8));
}

