/*
 * Decompiled function
 * Entry address: 0x536982
 * Signature: undefined FUN_00536982(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0049dab0 @ 0x49dab0 | (global)
 * CALLEE: FUN_0070c750 @ 0x70c750 | (global)
 * TYPE: uint | uint
 */

void FUN_00536982(void)

{
  uint in_EAX;
  uint in_ECX;
  
  if (in_EAX == in_ECX) {
    FUN_0049dab0();
    FUN_0070c750();
    return;
  }
  if (in_EAX != DAT_008cd4f8) {
    if (in_EAX == DAT_008cd4fc) {
      FUN_0049dab0();
      FUN_0070c750();
      return;
    }
    if (in_EAX == DAT_008cd504) {
      FUN_0049dab0();
      FUN_0070c750();
      return;
    }
    if ((((in_EAX != DAT_008cd508) && (in_EAX != DAT_008cd50c)) && (in_EAX != DAT_008cd514)) &&
       (in_EAX != DAT_008cd510)) {
      if (in_EAX == DAT_008cd518) {
        FUN_0070c750();
        return;
      }
      if (in_EAX == DAT_008cd51c) {
        FUN_0070c750();
        return;
      }
      if (in_EAX == DAT_008cd520) {
        FUN_0070c750();
        return;
      }
      if (in_EAX == DAT_008cd524) {
        FUN_0070c750();
        return;
      }
      if (in_EAX == DAT_008cd500) {
        FUN_0049dab0();
        FUN_0070c750();
        return;
      }
      return;
    }
  }
  FUN_0049dab0();
  return;
}

