/*
 * Decompiled function
 * Entry address: 0x443d50
 * Signature: undefined FUN_00443d50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * TYPE: uint * | uint
 * TYPE: float * | float
 */

void FUN_00443d50(uint *param_1)

{
  float *pfVar1;
  undefined1 auStack_c [12];
  
  if (DAT_0096ab4c != 0) {
    pfVar1 = (float *)FUN_0056e010(auStack_c,0xffffffff);
    if (SQRT((pfVar1[1] - DAT_0096abcc) * (pfVar1[1] - DAT_0096abcc) +
             (*pfVar1 - DAT_0096abc8) * (*pfVar1 - DAT_0096abc8)) < 150.0) {
      *param_1 = *param_1 | 1 << ((byte)DAT_0096ab84 & 0x1f);
    }
  }
  return;
}

