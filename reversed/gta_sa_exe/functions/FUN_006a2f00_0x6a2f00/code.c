/*
 * Decompiled function
 * Entry address: 0x6a2f00
 * Signature: undefined FUN_006a2f00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0074dbc0 @ 0x74dbc0 | (global)
 * TYPE: int | int
 */

void FUN_006a2f00(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(param_1 + 0x24);
  if (piVar1 != (int *)0x0) {
    DAT_00c1bfd8 = *piVar1;
    *(int *)(DAT_00c1bfd8 + 0x54) = *(int *)(DAT_00c1bfd8 + 0x54) + 1;
    FUN_0074dbc0(piVar1,*(undefined4 *)(in_ECX + 0x588));
  }
  return;
}

