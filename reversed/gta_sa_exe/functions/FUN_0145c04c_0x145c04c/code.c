/*
 * Decompiled function
 * Entry address: 0x145c04c
 * Signature: undefined FUN_0145c04c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memset @ 0x1467f7c | (global)
 * CALLEE: FUN_0146824c @ 0x146824c | (global)
 * TYPE: int | int
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int * FUN_0145c04c(int *param_1,int *param_2,int param_3)

{
  int iStack_1014;
  byte abStack_100c [4096];
  int iStack_c;
  int *piStack_8;
  
  piStack_8 = param_1 + 1;
  iStack_1014 = *param_1;
  if ((iStack_1014 < 0x1000) && (-1 < iStack_1014)) {
    _memset(abStack_100c,0,0x1000);
    FUN_0146824c(abStack_100c,piStack_8,iStack_1014);
    for (iStack_c = iStack_1014 + -2; -1 < iStack_c; iStack_c = iStack_c + -1) {
      abStack_100c[iStack_c] = abStack_100c[iStack_c] ^ abStack_100c[iStack_c + 1];
    }
    iStack_1014 = iStack_1014 + 1;
    if (param_3 < iStack_1014) {
      iStack_1014 = param_3;
    }
    FUN_0146824c(param_2,abStack_100c,iStack_1014);
    param_1 = param_2;
  }
  return param_1;
}

