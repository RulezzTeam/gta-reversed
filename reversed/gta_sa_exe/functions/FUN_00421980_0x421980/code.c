/*
 * Decompiled function
 * Entry address: 0x421980
 * Signature: undefined FUN_00421980(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e230 @ 0x56e230 | (global)
 * CALLEE: FUN_00561f40 @ 0x561f40 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_00561f60 @ 0x561f60 | (global)
 * CALLEE: FUN_00561f80 @ 0x561f80 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00407c50 @ 0x407c50 | (global)
 * TYPE: char | char
 * TYPE: int | int
 */

int FUN_00421980(void)

{
  char cVar1;
  int iVar2;
  
  FUN_0056e230(0xffffffff);
  cVar1 = FUN_00561f40();
  if (((cVar1 == '\0') || (DAT_008e6e2c != '\x01')) || (DAT_008e6314 != '\x01')) {
    FUN_0056e230(0xffffffff);
    cVar1 = FUN_00561f60();
    if (((cVar1 != '\0') && (DAT_008e7318 == '\x01')) && (DAT_008e6328 == '\x01')) {
      return 0x1ea;
    }
    FUN_0056e230(0xffffffff);
    cVar1 = FUN_00561f80();
    if (((cVar1 != '\0') && (DAT_008e6e90 == '\x01')) &&
       ((DAT_008e6ea4 == '\x01' && (DAT_008e633c == '\x01')))) {
      iVar2 = _rand();
      return (iVar2 < 0x3fff) + 0x1b0;
    }
  }
  else {
    iVar2 = FUN_00407180(0,3);
    if (iVar2 == 2) {
      return 0x1ab;
    }
  }
  iVar2 = FUN_00407c50();
  return iVar2;
}

