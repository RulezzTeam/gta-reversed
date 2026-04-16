/*
 * Decompiled function
 * Entry address: 0x501ab0
 * Signature: undefined FUN_00501ab0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004faa80 @ 0x4faa80 | (global)
 * CALLEE: FUN_004fa7c0 @ 0x4fa7c0 | (global)
 * CALLEE: FUN_00500dc0 @ 0x500dc0 | (global)
 * CALLEE: FUN_00500f50 @ 0x500f50 | (global)
 * CALLEE: FUN_004f92c0 @ 0x4f92c0 | (global)
 * CALLEE: FUN_005002c0 @ 0x5002c0 | (global)
 * CALLEE: FUN_004f8b00 @ 0x4f8b00 | (global)
 * CALLEE: FUN_004f8f10 @ 0x4f8f10 | (global)
 * CALLEE: FUN_004f8940 @ 0x4f8940 | (global)
 * CALLEE: FUN_00501270 @ 0x501270 | (global)
 * CALLEE: FUN_004fae20 @ 0x4fae20 | (global)
 * TYPE: int | int
 */

void FUN_00501ab0(int param_1)

{
  switch(*(undefined2 *)(*(int *)(param_1 + 0x10) + 0x22)) {
  case 0x1b3:
  case 0x1c2:
  case 0x248:
  case 0x24f:
    FUN_004f8b00(param_1);
    FUN_004f92c0(param_1);
    break;
  case 0x1b9:
  case 0x234:
    FUN_00500dc0(param_1);
    return;
  case 0x1c9:
    FUN_004f8b00(param_1);
    FUN_004f8f10(param_1);
    FUN_004f8940(param_1);
    FUN_005002c0(param_1);
    FUN_00501270(param_1);
    FUN_004f92c0(param_1);
    if ((*(byte *)(*(int *)(param_1 + 0x10) + 0x36) & 0xf8) != 0x10) {
      FUN_004fae20(param_1);
      return;
    }
    break;
  case 0x1d0:
    FUN_004fa7c0(param_1);
    return;
  case 0x1d1:
  case 0x1f5:
    FUN_004faa80(param_1);
    return;
  case 0x21b:
    FUN_00500f50(param_1);
    FUN_004f92c0(param_1);
    FUN_005002c0(param_1);
    return;
  }
  return;
}

