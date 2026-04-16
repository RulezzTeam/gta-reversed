/*
 * Decompiled function
 * Entry address: 0x5a81e0
 * Signature: undefined FUN_005a81e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005619d0 @ 0x5619d0 | (global)
 * CALLEE: FUN_005a69d0 @ 0x5a69d0 | (global)
 * CALLEE: FUN_005a8120 @ 0x5a8120 | (global)
 * CALLEE: FUN_004c4b80 @ 0x4c4b80 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004c4b90 @ 0x4c4b90 | (global)
 * CALLEE: thunk_FUN_0040ea15 @ 0x40ea10 | (global)
 * CALLEE: FUN_00561a00 @ 0x561a00 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc8800c | DAT_00c8800c | read | type:— | value:../../data/globals/DAT_00c8800c/code.c | xrefs:../../data/globals/DAT_00c8800c/references.md
 */

void FUN_005a81e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  FUN_005619d0();
  piVar1 = (int *)(&DAT_00a9b0c8)[param_1];
  if (*(char *)((int)*(short *)((int)piVar1 + 10) + DAT_00c8800c[1]) < '\0') {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(*DAT_00c8800c + *(short *)((int)piVar1 + 10) * 0xc);
  }
  iVar3 = FUN_005a69d0(piVar1[7],*puVar2,param_2,param_3,param_4);
  if (iVar3 != 0) {
    FUN_005a8120();
    FUN_004c4b80();
    (**(code **)(*piVar1 + 0x20))();
    (**(code **)(*piVar1 + 0x40))(iVar3);
    FUN_004c4b90();
    thunk_FUN_0040ea15(1);
  }
  FUN_00561a00();
  return;
}

