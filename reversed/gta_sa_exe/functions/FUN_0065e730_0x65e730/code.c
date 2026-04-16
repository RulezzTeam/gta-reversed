/*
 * Decompiled function
 * Entry address: 0x65e730
 * Signature: undefined FUN_0065e730(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_0065e710 @ 0x65e710 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int | int
 */

int FUN_0065e730(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    if ((int)*(short *)(param_2 + 0x22) == (uint)DAT_008cd728) {
      iVar1 = _rand();
      if (0x3ffe < iVar1) {
        iVar1 = FUN_00407180(0,4);
        return iVar1 + 0x117;
      }
      if ((*(short *)(param_1 + 0x22) != 0x67) && (*(short *)(param_1 + 0x22) != 0x69)) {
        return 299;
      }
      return 0x12d;
    }
    if ((int)*(short *)(param_2 + 0x22) == (uint)DAT_008cd72c) {
      iVar1 = _rand();
      if (0x3ffe < iVar1) {
        iVar1 = FUN_00407180(0,8);
        return iVar1 + 0x117;
      }
      iVar1 = FUN_0065e710(param_1);
      return iVar1;
    }
  }
  _rand();
  iVar1 = FUN_00821b40();
  return 0x117 - iVar1;
}

