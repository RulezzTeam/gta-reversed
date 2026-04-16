/*
 * Decompiled function
 * Entry address: 0x59bad0
 * Signature: undefined FUN_0059bad0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_0059bad0(int param_1)

{
  undefined1 uVar1;
  undefined4 *in_ECX;
  
  uVar1 = FUN_00821b40();
  *(undefined1 *)(in_ECX + 3) = uVar1;
  uVar1 = FUN_00821b40();
  *(undefined1 *)((int)in_ECX + 0xd) = uVar1;
  uVar1 = FUN_00821b40();
  *(undefined1 *)((int)in_ECX + 0xe) = uVar1;
  uVar1 = FUN_00821b40();
  *(undefined1 *)((int)in_ECX + 0xf) = uVar1;
  uVar1 = FUN_00821b40();
  *(undefined1 *)(in_ECX + 4) = uVar1;
  uVar1 = FUN_00821b40();
  *(undefined1 *)((int)in_ECX + 0x11) = uVar1;
  *in_ECX = *(undefined4 *)(param_1 + 0x30);
  in_ECX[1] = *(undefined4 *)(param_1 + 0x34);
  in_ECX[2] = *(undefined4 *)(param_1 + 0x38);
  return;
}

