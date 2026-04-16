/*
 * Decompiled function
 * Entry address: 0x5da6a0
 * Signature: undefined FUN_005da6a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007fde70 @ 0x7fde70 | (global)
 * CALLEE: FUN_007fc340 @ 0x7fc340 | (global)
 * CALLEE: FUN_007f9ff0 @ 0x7f9ff0 | (global)
 * CALLEE: FUN_007f9fb0 @ 0x7f9fb0 | (global)
 * CALLEE: FUN_007fa320 @ 0x7fa320 | (global)
 * CALLEE: FUN_007fa360 @ 0x7fa360 | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 */

void FUN_005da6a0(int param_1,int param_2,byte param_3,undefined4 param_4)

{
  if ((param_3 & 0x84) == 0) {
    FUN_007fde70(0,0);
    FUN_007fc340(0,1,3);
    FUN_007fc340(0,3,0);
    FUN_007fc340(0,4,3);
    FUN_007fc340(0,6,0);
  }
  else {
    FUN_007fde70(param_4,0);
    FUN_007fc340(0,1,4);
    FUN_007fc340(0,2,2);
    FUN_007fc340(0,3,0);
    FUN_007fc340(0,4,4);
    FUN_007fc340(0,5,2);
    FUN_007fc340(0,6,0);
  }
  FUN_007f9ff0(0);
  FUN_007f9fb0(*(undefined4 *)(param_2 + 0x10));
  if (*(int *)(param_1 + 8) != 0) {
    FUN_007fa320(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_2 + 0x14),0,
                 *(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x1c),
                 *(undefined4 *)(param_2 + 0x20));
    return;
  }
  FUN_007fa360(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_2 + 0x14),
               *(undefined4 *)(param_2 + 0x20));
  return;
}

