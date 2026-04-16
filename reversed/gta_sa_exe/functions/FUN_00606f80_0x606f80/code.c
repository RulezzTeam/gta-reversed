/*
 * Decompiled function
 * Entry address: 0x606f80
 * Signature: undefined FUN_00606f80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006040d0 @ 0x6040d0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 */

int FUN_00606f80(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_1;
  piVar1 = (int *)(param_1 + 0x2c8);
  param_1 = 200;
  if (*piVar1 != -1) {
    FUN_006040d0(param_3,param_4,param_5,param_6,param_7,param_8,&param_1,&param_8);
    return (int)(short)param_1;
  }
  if (*(char *)(iVar2 + 0x2d0) == '\x01') {
    FUN_006040d0(param_3,param_4,param_5,param_6,param_7,param_8,&param_1,&param_8);
    return (int)(short)param_1;
  }
  FUN_006040d0(param_3,param_4,param_5,param_6,param_7,param_8,&param_1,&param_8);
  return (int)(short)param_1;
}

