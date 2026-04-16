/*
 * Decompiled function
 * Entry address: 0x421900
 * Signature: undefined FUN_00421900(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int | int
 */

uint FUN_00421900(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    _rand();
    iVar1 = FUN_00821b40();
    if ((&DAT_008e4cd0)[(uint)*(ushort *)(&DAT_00c0ed38 + (iVar1 + param_1 * 0x17) * 2) * 0x14] !=
        '\x01') {
      return (uint)*(ushort *)(&DAT_00c0ed38 + (iVar1 + param_1 * 0x17) * 2);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x10);
  return 0xffffffff;
}

