/*
 * Decompiled function
 * Entry address: 0x1135980
 * Signature: undefined FUN_01135980(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_01135980(undefined4 *param_1)

{
  int iStack_c;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0x44646441;
    param_1[1] = param_1[1] & 0xff;
    *(uint *)((int)param_1 + 0x56) = *(uint *)((int)param_1 + 0x56) ^ 0xacddddca;
    for (iStack_c = 8; iStack_c < 0x4a; iStack_c = iStack_c + 1) {
      *(byte *)((int)param_1 + iStack_c) =
           *(byte *)((int)param_1 + iStack_c) ^ (byte)(iStack_c << ((byte)(iStack_c % 3) & 0x1f));
    }
  }
  return;
}

