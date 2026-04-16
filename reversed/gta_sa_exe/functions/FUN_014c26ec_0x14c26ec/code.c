/*
 * Decompiled function
 * Entry address: 0x14c26ec
 * Signature: undefined FUN_014c26ec(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 */

void FUN_014c26ec(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  
  if ((param_2 < param_1) && (param_1 < (undefined4 *)(param_3 + (int)param_2))) {
    param_2 = (undefined4 *)((param_3 - 4) + (int)param_2);
    param_1 = (undefined4 *)((param_3 - 4) + (int)param_1);
    if (((uint)param_1 & 3) != 0) {
      if (param_3 < 4) {
                    /* WARNING: Could not emulate address calculation at 0x014c28d0 */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(param_3 * 4 + 0x10002df0))();
        return;
      }
                    /* WARNING: Could not emulate address calculation at 0x014c28c9 */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(((uint)param_1 & 3) * 4 + 0x10002cf8))();
      return;
    }
    uVar1 = param_3 >> 2;
    if (uVar1 < 8) {
                    /* WARNING: Could not emulate address calculation at 0x014c28ae */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(uVar1 * -4 + 0x10002da0))();
      return;
    }
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *param_1 = *param_2;
      param_2 = param_2 + -1;
      param_1 = param_1 + -1;
    }
                    /* WARNING: Could not emulate address calculation at 0x014c28a3 */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((param_3 & 3) * 4 + 0x10002df0))();
    return;
  }
  if (((uint)param_1 & 3) != 0) {
    if (param_3 < 4) {
                    /* WARNING: Could not emulate address calculation at 0x014c2740 */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((param_3 - 4) * 4 + 0x10002c68))();
      return;
    }
                    /* WARNING: Could not emulate address calculation at 0x014c2739 */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(((uint)param_1 & 3) * 4 + 0x10002b70))();
    return;
  }
  uVar1 = param_3 >> 2;
  if (uVar1 < 8) {
                    /* WARNING: Could not emulate address calculation at 0x014c2748 */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(uVar1 * 4 + 0x10002bec))();
    return;
  }
  for (; uVar1 != 0; uVar1 = uVar1 - 1) {
    *param_1 = *param_2;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  }
                    /* WARNING: Could not emulate address calculation at 0x014c2721 */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((param_3 & 3) * 4 + 0x10002c58))();
  return;
}

