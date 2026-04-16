/*
 * Decompiled function
 * Entry address: 0x43ab10
 * Signature: undefined thunk_FUN_01566f50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_004e3960 @ 0x4e3960 | (global)
 * CALLEE: FUN_005eff70 @ 0x5eff70 | (global)
 * CALLEE: FUN_006181a0 @ 0x6181a0 | (global)
 * CALLEE: FUN_00618280 @ 0x618280 | (global)
 * CALLEE: FUN_00cb73e0 @ 0xcb73e0 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_01566f50(void)

{
  char cVar1;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0056e210();
  DAT_00969a20 = 0;
  FUN_004e3960();
  if (DAT_009691c0 != 0) {
    FUN_005eff70();
  }
  cVar1 = FUN_006181a0();
  if (cVar1 != '\0') {
    FUN_00618280();
  }
  if (DAT_009691c0 != 0) {
    cVar1 = FUN_006181a0();
    if (cVar1 != '\0') {
      uStack_1c = 0x549b960f;
      uStack_20 = 0x45b265f2;
      uStack_24 = 0x35642b2c;
      FUN_00cb73e0(&DAT_0155ff98,&uStack_24);
      LOCK();
      UNLOCK();
      LOCK();
      UNLOCK();
      return;
    }
  }
  return;
}

