/*
 * Decompiled function
 * Entry address: 0x731e90
 * Signature: undefined FUN_00731e90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f3730 @ 0x7f3730 | (global)
 * CALLEE: FUN_007f36a0 @ 0x7f36a0 | (global)
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc8800c | DAT_00c8800c | read | type:— | value:../../data/globals/DAT_00c8800c/code.c | xrefs:../../data/globals/DAT_00c8800c/references.md
 */

void FUN_00731e90(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (*(char *)(param_1 + DAT_00c8800c[1]) < '\0') {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(*DAT_00c8800c + param_1 * 0xc);
  }
  if (*piVar3 != 0) {
    FUN_007f3730(*piVar3,FUN_00731680,0);
    FUN_007f36a0(*piVar3);
  }
  if (*(short *)((int)piVar3 + 6) != -1) {
    iVar1 = (int)*(short *)((int)piVar3 + 6);
    if (*(char *)(iVar1 + DAT_00c8800c[1]) < '\0') {
      iVar2 = 0;
    }
    else {
      iVar2 = *DAT_00c8800c + iVar1 * 0xc;
    }
    *(short *)(iVar2 + 4) = *(short *)(iVar2 + 4) + -1;
    if (*(short *)(iVar2 + 4) < 1) {
      FUN_004089a0(iVar1 + 20000);
    }
  }
  *piVar3 = 0;
  return;
}

