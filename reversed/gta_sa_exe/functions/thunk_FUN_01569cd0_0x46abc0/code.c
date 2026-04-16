/*
 * Decompiled function
 * Entry address: 0x46abc0
 * Signature: undefined thunk_FUN_01569cd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * TYPE: int | int
 * TYPE: short | short
 */

void thunk_FUN_01569cd0(int param_1,short param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = &DAT_00a476b0;
  iVar1 = 0x96;
  do {
    if ((*piVar2 == param_1) && ((short)piVar2[1] == param_2)) {
      if (*piVar2 != 0) {
        FUN_00571a00(piVar2);
      }
      *piVar2 = 0;
      *(undefined2 *)(piVar2 + 1) = 0xffff;
    }
    piVar2 = piVar2 + 2;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

