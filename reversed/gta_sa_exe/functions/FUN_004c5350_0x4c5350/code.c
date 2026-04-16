/*
 * Decompiled function
 * Entry address: 0x4c5350
 * Signature: undefined FUN_004c5350(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00732a20 @ 0x732a20 | (global)
 * CALLEE: FUN_007f0dc0 @ 0x7f0dc0 | (global)
 * TYPE: uint | uint
 * TYPE: int * | int
 */

uint FUN_004c5350(uint param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_00732a20(param_1);
  if (*param_2 == iVar1) {
    param_2[1] = param_1;
    return 0;
  }
  FUN_007f0dc0(param_1,FUN_004c5350,param_2);
  return (param_2[1] != 0) - 1 & param_1;
}

