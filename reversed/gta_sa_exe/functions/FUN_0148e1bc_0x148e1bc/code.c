/*
 * Decompiled function
 * Entry address: 0x148e1bc
 * Signature: undefined FUN_0148e1bc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 */

void FUN_0148e1bc(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  
  if ((param_2 < param_1) && (param_1 < (undefined4 *)(param_3 + (int)param_2))) {
    param_2 = (undefined4 *)((param_3 - 4) + (int)param_2);
    param_1 = (undefined4 *)((param_3 - 4) + (int)param_1);
    if (((uint)param_1 & 3) != 0) {
      if (param_3 < 4) {
                    /* WARNING: Could not emulate address calculation at 0x0148e3a4 */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(param_3 * 4 + 0x1000ab78))();
        return;
      }
                    /* WARNING: Could not emulate address calculation at 0x0148e39d */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(((uint)param_1 & 3) * 4 + 0x1000aa7c))();
      return;
    }
    uVar1 = param_3 >> 2;
    if (uVar1 < 8) {
                    /* WARNING: Could not emulate address calculation at 0x0148e382 */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(uVar1 * -4 + 0x1000ab28))();
      return;
    }
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *param_1 = *param_2;
      param_2 = param_2 + -1;
      param_1 = param_1 + -1;
    }
                    /* WARNING: Could not emulate address calculation at 0x0148e377 */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((param_3 & 3) * 4 + 0x1000ab78))();
    return;
  }
  if (((uint)param_1 & 3) != 0) {
    if (param_3 < 4) {
                    /* WARNING: Could not emulate address calculation at 0x0148e210 */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((param_3 - 4) * 4 + 0x1000a9ec))();
      return;
    }
                    /* WARNING: Could not emulate address calculation at 0x0148e209 */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(((uint)param_1 & 3) * 4 + 0x1000a8f0))();
    return;
  }
  uVar1 = param_3 >> 2;
  if (uVar1 < 8) {
                    /* WARNING: Could not emulate address calculation at 0x0148e218 */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(uVar1 * 4 + 0x1000a970))();
    return;
  }
  for (; uVar1 != 0; uVar1 = uVar1 - 1) {
    *param_1 = *param_2;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  }
                    /* WARNING: Could not emulate address calculation at 0x0148e1f1 */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((param_3 & 3) * 4 + 0x1000a9dc))();
  return;
}

