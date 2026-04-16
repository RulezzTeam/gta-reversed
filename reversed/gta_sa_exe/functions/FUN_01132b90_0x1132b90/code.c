/*
 * Decompiled function
 * Entry address: 0x1132b90
 * Signature: undefined FUN_01132b90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: double * | double
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_01132b90(double *param_1,double *param_2)

{
  undefined4 uVar1;
  
  if (*param_1 <= *param_2) {
    if (*param_2 <= *param_1) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0xffffffff;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

