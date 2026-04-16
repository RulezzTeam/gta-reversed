/*
 * Decompiled function
 * Entry address: 0x4156d0
 * Signature: undefined FUN_004156d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: float * | float
 */

undefined4 FUN_004156d0(float *param_1)

{
  undefined4 uVar1;
  
  if ((ABS(param_1[1]) < ABS(*param_1)) && (ABS(param_1[2]) < ABS(*param_1))) {
    return 0;
  }
  uVar1 = 2;
  if (ABS(param_1[1]) <= ABS(param_1[2])) {
    uVar1 = 4;
  }
  return uVar1;
}

