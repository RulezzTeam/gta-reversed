/*
 * Decompiled function
 * Entry address: 0x107c7f0
 * Signature: undefined FUN_0107c7f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0107c850 @ 0x107c850 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0107c7f0(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  if (param_1 == 0xc) {
    param_4[1] = 0;
    param_4[1] = 0x1000;
    uVar1 = FUN_0107c850(*(undefined4 *)(param_2 + 0xc),param_4 + 2,param_4 + 1);
    *param_4 = uVar1;
  }
  return 0xb502cbf7;
}

