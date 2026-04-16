/*
 * Decompiled function
 * Entry address: 0x4dfaa0
 * Signature: undefined FUN_004dfaa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00504f80 @ 0x504f80 | (global)
 * CALLEE: FUN_00503690 @ 0x503690 | (global)
 * CALLEE: FUN_004df060 @ 0x4df060 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_004dfaa0(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 != 0) {
    switch(param_1) {
    case 0x91:
    case 0x95:
      FUN_00504f80(param_2,param_3,param_1);
      return;
    case 0x92:
    case 0x93:
      FUN_00503690(param_2,param_3,param_1);
      return;
    case 0x94:
      FUN_004df060(param_2,param_3,param_1);
    }
  }
  return;
}

