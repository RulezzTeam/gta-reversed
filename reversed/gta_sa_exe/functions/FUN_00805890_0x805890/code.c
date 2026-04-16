/*
 * Decompiled function
 * Entry address: 0x805890
 * Signature: undefined FUN_00805890(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

uint FUN_00805890(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar2 = param_1 + 3U & 0xfffffffc;
  uVar1 = DAT_00c9a6b4 - uVar2;
  DAT_00c9a6b4 = uVar1;
  if (uVar1 < DAT_00c9a6b8) {
    DAT_00c9a6b4 = uVar1 + uVar2;
    uStack_8 = 1;
    uStack_4 = FUN_008088d0(0x80000013,uVar2);
    FUN_00808820(&uStack_8);
    uVar1 = 0;
  }
  return uVar1;
}

