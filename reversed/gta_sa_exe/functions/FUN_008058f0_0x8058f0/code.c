/*
 * Decompiled function
 * Entry address: 0x8058f0
 * Signature: undefined FUN_008058f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

int FUN_008058f0(int param_1)

{
  uint uVar1;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar1 = param_1 + 3U & 0xfffffffc;
  DAT_00c9a6b8 = DAT_00c9a6b8 + uVar1;
  if (DAT_00c9a6b4 < DAT_00c9a6b8) {
    DAT_00c9a6b8 = DAT_00c9a6b8 - uVar1;
    uStack_8 = 1;
    uStack_4 = FUN_008088d0(0x80000013,uVar1);
    FUN_00808820(&uStack_8);
    return 0;
  }
  return DAT_00c9a6b8 - uVar1;
}

