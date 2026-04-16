/*
 * Decompiled function
 * Entry address: 0x794fac
 * Signature: undefined FUN_00794fac(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __ftol @ 0x824f34 | (global)
 * TYPE: int | int
 * TYPE: double | double
 */

undefined4 FUN_00794fac(int *param_1,double param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 == 0) {
    if (param_2 == 0.0) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
  }
  else {
    if ((iVar1 != 1) && (iVar1 != 2)) {
      if (iVar1 == 3) {
        *(double *)(param_1 + 2) = param_2;
        return 0;
      }
      return 0x80004005;
    }
    iVar1 = __ftol();
  }
  param_1[2] = iVar1;
  return 0;
}

