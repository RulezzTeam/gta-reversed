/*
 * Decompiled function
 * Entry address: 0x5d5db0
 * Signature: undefined FUN_005d5db0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0074dbc0 @ 0x74dbc0 | (global)
 * TYPE: int * | int
 */

void FUN_005d5db0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0x230);
  iVar2 = 0x10;
  do {
    if (*piVar1 != 0) {
      FUN_0074dbc0(*piVar1,(&DAT_00c02bd0)[param_2]);
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

