/*
 * Decompiled function
 * Entry address: 0x50be30
 * Signature: undefined FUN_0050be30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * TYPE: float10 | float10
 * TYPE: int | int
 */

void FUN_0050be30(int param_1)

{
  int in_ECX;
  float10 fVar1;
  
  if (param_1 != 0) {
    *(undefined1 *)(in_ECX + 0x2b) = 0;
    DAT_00b6f980 = param_1;
    if (*(int *)(&DAT_00b6f3b8 + (uint)DAT_00b6f081 * 0x238) != 0) {
      FUN_00571a00(&DAT_00b6f3b8 + (uint)DAT_00b6f081 * 0x238);
    }
    *(int *)(&DAT_00b6f3b8 + (uint)DAT_00b6f081 * 0x238) = param_1;
    FUN_00571b70(&DAT_00b6f3b8 + (uint)DAT_00b6f081 * 0x238);
    *(undefined1 *)(in_ECX + 0x1b) = 1;
    fVar1 = (float10)FUN_0053cc70(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x10),
                                  *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x14));
    *(float *)(in_ECX + 0x120) = (float)fVar1;
  }
  return;
}

