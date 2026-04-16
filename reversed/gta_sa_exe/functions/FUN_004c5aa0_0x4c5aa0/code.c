/*
 * Decompiled function
 * Entry address: 0x4c5aa0
 * Signature: undefined FUN_004c5aa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_004c5aa0(int param_1)

{
  uint in_EAX;
  
  if ((int *)(&DAT_00a9b0c8)[param_1] != (int *)0x0) {
    in_EAX = (**(code **)(*(int *)(&DAT_00a9b0c8)[param_1] + 0x10))();
    if (((char)in_EAX == '\x06') &&
       (in_EAX = *(uint *)((&DAT_00a9b0c8)[param_1] + 0x3c), in_EAX == 0)) {
      return 1;
    }
  }
  return in_EAX & 0xffffff00;
}

