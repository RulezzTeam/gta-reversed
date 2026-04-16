/*
 * Decompiled function
 * Entry address: 0x7daac0
 * Signature: undefined FUN_007daac0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d2be0 @ 0x7d2be0 | (global)
 * TYPE: int | int
 * TYPE: undefined1[8] | undefined1[8
 */

void FUN_007daac0(int param_1)

{
  undefined1 auStack_8 [8];
  
  auStack_8[5] = 10;
  auStack_8[7] = 10;
  auStack_8[0] = 0x89;
  auStack_8[1] = 0x50;
  auStack_8[2] = 0x4e;
  auStack_8[3] = 0x47;
  auStack_8[4] = 0xd;
  auStack_8[6] = 0x1a;
  FUN_007d2be0(param_1,auStack_8 + *(byte *)(param_1 + 300),8 - (uint)*(byte *)(param_1 + 300));
  if (*(byte *)(param_1 + 300) < 3) {
    *(uint *)(param_1 + 0x68) = *(uint *)(param_1 + 0x68) | 0x1000;
  }
  return;
}

