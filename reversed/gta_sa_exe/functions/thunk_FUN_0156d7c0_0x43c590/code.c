/*
 * Decompiled function
 * Entry address: 0x43c590
 * Signature: undefined thunk_FUN_0156d7c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_005072c0 @ 0x5072c0 | (global)
 * CALLEE: FUN_00cb73e0 @ 0xcb73e0 | (global)
 * CALLEE: thunk_FUN_015668b0 @ 0x43c190 | (global)
 * CALLEE: FUN_005072a0 @ 0x5072a0 | (global)
 * CALLEE: FUN_005072b0 @ 0x5072b0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 */

void thunk_FUN_0156d7c0(void)

{
  char cVar1;
  undefined4 *puVar2;
  
  if (DAT_009691c4 == 1) {
    cVar1 = FUN_005072a0(0);
    if (cVar1 == '\x01') {
      FUN_005072b0(0);
      DAT_009691c4 = 2;
    }
    return;
  }
  if (DAT_009691c4 == 2) {
    LOCK();
    UNLOCK();
    cVar1 = FUN_005072c0(DAT_015605a0 + -0xd81f917);
    if (cVar1 == '\0') {
      return;
    }
    FUN_00cb73e0(&DAT_0156007c,0x4bab);
  }
  puVar2 = &DAT_009691d8;
  do {
    thunk_FUN_015668b0();
    puVar2 = puVar2 + 7;
  } while ((int)puVar2 < 0x969360);
  return;
}

