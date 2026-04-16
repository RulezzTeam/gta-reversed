/*
 * Decompiled function
 * Entry address: 0x1491275
 * Signature: undefined FUN_01491275(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0148f9b2 @ 0x148f9b2 | (global)
 * CALLEE: _ValidateExecute @ 0x1492909 | (global)
 * CALLEE: ? @ (ram, 0x10014a3c, 4) | (global)
 * TYPE: int * | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_01491275(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) &&
     ((piVar1[5] == 0x19930520 || (piVar1[5] == 0x19930521)))) {
    FUN_0148f9b2();
  }
  if ((_DAT_10014a3c != (_func_int *)0x0) && (iVar2 = _ValidateExecute(_DAT_10014a3c), iVar2 != 0))
  {
    iVar2 = (*_DAT_10014a3c)(param_1);
    return iVar2;
  }
  return 0;
}

