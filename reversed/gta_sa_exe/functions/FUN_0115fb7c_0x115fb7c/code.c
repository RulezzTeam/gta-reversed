/*
 * Decompiled function
 * Entry address: 0x115fb7c
 * Signature: undefined FUN_0115fb7c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: terminate @ 0x115fad3 | (global)
 * CALLEE: _ValidateExecute @ 0x116328b | (global)
 * CALLEE: ? @ (ram, 0x1422894, 4) | (global)
 * TYPE: int * | int
 */

int FUN_0115fb7c(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) &&
     ((piVar1[5] == 0x19930520 || (piVar1[5] == 0x19930521)))) {
    terminate();
  }
  if ((DAT_01422894 != (_func_int *)0x0) && (iVar2 = _ValidateExecute(DAT_01422894), iVar2 != 0)) {
    iVar2 = (*DAT_01422894)(param_1);
    return iVar2;
  }
  return 0;
}

