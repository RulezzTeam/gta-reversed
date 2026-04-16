/*
 * Decompiled function
 * Entry address: 0x1156750
 * Signature: undefined FUN_01156750(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: FUN_00cc36e0 @ 0xcc36e0 | (global)
 * CALLEE: FUN_01134db0 @ 0x1134db0 | (global)
 * CALLEE: FUN_0115b470 @ 0x115b470 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

undefined * FUN_01156750(uint param_1)

{
  undefined4 uVar1;
  int iStack_8;
  
  _memset(&DAT_01420598,0,0x800);
  for (iStack_8 = 0; iStack_8 < 0x20; iStack_8 = iStack_8 + 1) {
    if ((1 << ((byte)iStack_8 & 0x1f) & param_1) != 0) {
      uVar1 = FUN_00cc36e0(&DAT_014bee54,1 << ((byte)iStack_8 & 0x1f) & param_1);
      uVar1 = FUN_01134db0(uVar1);
      FUN_0115b470(&DAT_01420598,uVar1);
      FUN_0115b470(&DAT_01420598,&DAT_015457e0);
    }
  }
  return &DAT_01420598;
}

