/*
 * Decompiled function
 * Entry address: 0x49d520
 * Signature: undefined FUN_0049d520(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * TYPE: int | int
 * TYPE: float10 | float10
 */

float10 FUN_0049d520(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
  }
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
  }
  fVar2 = (float10)FUN_0053cc70(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x10),
                                *(undefined4 *)(iVar1 + 0x14));
  return fVar2 * (float10)57.295776;
}

