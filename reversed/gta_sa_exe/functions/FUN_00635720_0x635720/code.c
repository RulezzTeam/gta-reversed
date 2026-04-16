/*
 * Decompiled function
 * Entry address: 0x635720
 * Signature: undefined FUN_00635720(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_00635720(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = -1;
  iVar2 = 0;
  piVar3 = &DAT_00c188f0;
  while( true ) {
    if ((*piVar3 == 0) && (iVar1 == -1)) {
      iVar1 = iVar2;
    }
    if (*piVar3 == param_1) break;
    piVar3 = piVar3 + 4;
    iVar2 = iVar2 + 1;
    if (0xc18bef < (int)piVar3) {
      if (iVar1 != -1) {
        (&DAT_00c188f0)[iVar1 * 4] = param_1;
        FUN_00571b70(&DAT_00c188f0 + iVar1 * 4);
        if ((undefined4 *)(&DAT_00c188fc)[iVar1 * 4] != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)(&DAT_00c188fc)[iVar1 * 4])(1);
        }
        (&DAT_00c188fc)[iVar1 * 4] = param_2;
        return param_2;
      }
      if (param_2 != (undefined4 *)0x0) {
        (**(code **)*param_2)(1);
      }
      return (undefined4 *)0x0;
    }
  }
  if ((undefined4 *)(&DAT_00c188fc)[iVar2 * 4] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)(&DAT_00c188fc)[iVar2 * 4])(1);
  }
  (&DAT_00c188fc)[iVar2 * 4] = param_2;
  return param_2;
}

