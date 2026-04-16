/*
 * Decompiled function
 * Entry address: 0x7cf0c0
 * Signature: undefined FUN_007cf0c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00809540 @ 0x809540 | (global)
 * CALLEE: FUN_00809530 @ 0x809530 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_008094b0 @ 0x8094b0 | (global)
 * CALLEE: FUN_00809510 @ 0x809510 | (global)
 * CALLEE: FUN_00809400 @ 0x809400 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

int * FUN_007cf0c0(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  piVar1 = (int *)FUN_00809540(param_1[1]);
  piVar2 = (int *)FUN_00809530(param_1[1]);
  while( true ) {
    if (piVar2 == piVar1) {
      return (int *)0x0;
    }
    if (*piVar2 == param_2) break;
    piVar2 = piVar2 + 1;
  }
  (**(code **)(*param_1 + 0x1c))(*piVar2);
  uVar3 = FUN_008094b0(param_1[1]);
  iVar4 = FUN_00809510(param_1[1],uVar3);
  *piVar2 = iVar4;
  FUN_00809400(param_1[1],1);
  return param_1;
}

