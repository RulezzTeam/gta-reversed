/*
 * Decompiled function
 * Entry address: 0x72fd90
 * Signature: undefined FUN_0072fd90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00804ef0 @ 0x804ef0 | (global)
 * CALLEE: FUN_007f05a0 @ 0x7f05a0 | (global)
 * CALLEE: FUN_007fb020 @ 0x7fb020 | (global)
 * CALLEE: FUN_007ee4b0 @ 0x7ee4b0 | (global)
 * TYPE: int * | int
 */

void FUN_0072fd90(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 != 0) {
      FUN_00804ef0(param_1,0);
      FUN_007f05a0(iVar1);
    }
    piVar2 = *(int **)(param_1 + 0x60);
    if (piVar2 != (int *)0x0) {
      piVar3 = (int *)*piVar2;
      FUN_007fb020(piVar2);
      if ((piVar3 != (int *)0x0) && (piVar3 != piVar2)) {
        FUN_007fb020(piVar3);
      }
    }
    piVar2 = *(int **)(param_1 + 100);
    if (piVar2 != (int *)0x0) {
      piVar3 = (int *)*piVar2;
      FUN_007fb020(piVar2);
      if ((piVar3 != (int *)0x0) && (piVar3 != piVar2)) {
        FUN_007fb020(piVar3);
      }
    }
    FUN_007ee4b0(param_1);
  }
  return;
}

