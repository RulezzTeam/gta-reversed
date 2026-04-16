/*
 * Decompiled function
 * Entry address: 0x41c960
 * Signature: undefined FUN_0041c960(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_0042f5a0 @ 0x42f5a0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_0041c960(int param_1,undefined4 param_2)

{
  byte bVar1;
  undefined1 uVar2;
  
  *(undefined4 *)(param_1 + 0x41c) = param_2;
  FUN_00571b70((undefined4 *)(param_1 + 0x41c));
  FUN_0042f5a0(param_1);
  *(undefined1 *)(param_1 + 0x3ba) = 0x34;
  if ((*(byte *)(param_1 + 0x42d) & 2) == 0) {
    bVar1 = *(byte *)(param_1 + 0x428) | 0x10;
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x428) & 0xef;
  }
  *(byte *)(param_1 + 0x428) = bVar1;
  bVar1 = *(byte *)(param_1 + 0x3d0);
  if (bVar1 < 7) {
    bVar1 = 6;
  }
  *(byte *)(param_1 + 0x3d0) = bVar1;
  uVar2 = FUN_00821b40();
  *(undefined1 *)(param_1 + 0x3de) = uVar2;
  return;
}

