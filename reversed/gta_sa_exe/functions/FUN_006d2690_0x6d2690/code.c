/*
 * Decompiled function
 * Entry address: 0x6d2690
 * Signature: undefined FUN_006d2690(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00732370 @ 0x732370 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

int FUN_006d2690(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00732370(param_1);
  if ((uVar1 & 3) != 0) {
    uVar1 = FUN_00732370(param_1);
    *(byte *)(param_1 + 2) = ((uVar1 & 3) != param_2) - 1U & 4;
  }
  return param_1;
}

