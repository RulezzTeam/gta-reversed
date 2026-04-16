/*
 * Decompiled function
 * Entry address: 0x537990
 * Signature: undefined FUN_00537990(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006f31a0 @ 0x6f31a0 | (global)
 * CALLEE: FUN_006f32c0 @ 0x6f32c0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_00537990(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 in_ECX;
  
  iVar1 = FUN_006f31a0(*param_1,param_1[1],param_1[2],(float)param_1[3] * 57.295776,param_1[4],
                       *(undefined2 *)(param_1 + 5),*(undefined2 *)(param_1 + 6),
                       CONCAT31((int3)((uint)in_ECX >> 8),*(byte *)(param_1 + 7)) & 0xffffff01,
                       *(undefined1 *)(param_1 + 8),*(undefined1 *)(param_1 + 9),
                       *(undefined2 *)(param_1 + 10),*(undefined2 *)(param_1 + 0xb),param_2,
                       *(byte *)(param_1 + 7) & 2);
  if (-1 < iVar1) {
    FUN_006f32c0();
    return;
  }
  return;
}

