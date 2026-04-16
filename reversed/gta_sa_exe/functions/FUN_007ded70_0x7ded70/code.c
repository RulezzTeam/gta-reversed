/*
 * Decompiled function
 * Entry address: 0x7ded70
 * Signature: undefined FUN_007ded70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007d1520 @ 0x7d1520 | (global)
 * CALLEE: FUN_007d14d0 @ 0x7d14d0 | (global)
 * CALLEE: FUN_007deed0 @ 0x7deed0 | (global)
 * CALLEE: FUN_007d14a0 @ 0x7d14a0 | (global)
 * CALLEE: FUN_007defe0 @ 0x7defe0 | (global)
 * CALLEE: FUN_007df370 @ 0x7df370 | (global)
 * CALLEE: FUN_007df260 @ 0x7df260 | (global)
 * CALLEE: FUN_007d1730 @ 0x7d1730 | (global)
 * CALLEE: FUN_007d1470 @ 0x7d1470 | (global)
 * TYPE: int | int
 */

void FUN_007ded70(int param_1)

{
  if (param_1 != 0) {
    if (((*(uint *)(param_1 + 0x70) & 0x100000) != 0) && (*(code **)(param_1 + 0x5c) != (code *)0x0)
       ) {
      (**(code **)(param_1 + 0x5c))(param_1,param_1 + 0x100,*(int *)(param_1 + 0xec) + 1);
    }
    if ((char)((uint)*(undefined4 *)(param_1 + 0x70) >> 8) < '\0') {
      FUN_007d1520(param_1 + 0x100,*(int *)(param_1 + 0xec) + 1,*(undefined4 *)(param_1 + 0x6c));
    }
    if ((*(uint *)(param_1 + 0x70) & 0x10000) != 0) {
      FUN_007d14d0(param_1 + 0x100,*(int *)(param_1 + 0xec) + 1);
    }
    if ((*(byte *)(param_1 + 0x70) & 4) != 0) {
      FUN_007deed0(param_1 + 0x100,*(int *)(param_1 + 0xec) + 1,*(undefined1 *)(param_1 + 0x127));
    }
    if ((*(byte *)(param_1 + 0x70) & 0x10) != 0) {
      FUN_007d14a0(param_1 + 0x100,*(int *)(param_1 + 0xec) + 1);
    }
    if ((*(byte *)(param_1 + 0x70) & 8) != 0) {
      FUN_007defe0(param_1 + 0x100,*(int *)(param_1 + 0xec) + 1,param_1 + 0x181);
    }
    if ((*(uint *)(param_1 + 0x70) & 0x80000) != 0) {
      FUN_007df370(param_1 + 0x100,*(int *)(param_1 + 0xec) + 1);
    }
    if ((*(uint *)(param_1 + 0x70) & 0x20000) != 0) {
      FUN_007df260(param_1 + 0x100,*(int *)(param_1 + 0xec) + 1);
    }
    if ((*(byte *)(param_1 + 0x70) & 1) != 0) {
      FUN_007d1730(param_1 + 0x100,*(int *)(param_1 + 0xec) + 1);
    }
    if ((*(byte *)(param_1 + 0x70) & 0x20) != 0) {
      FUN_007d1470(param_1 + 0x100,*(int *)(param_1 + 0xec) + 1);
    }
  }
  return;
}

