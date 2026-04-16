/*
 * Decompiled function
 * Entry address: 0x43dc10
 * Signature: undefined FUN_0043dc10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00588be0 @ 0x588be0 | (global)
 * CALLEE: FUN_0043d7a0 @ 0x43d7a0 | (global)
 */

void FUN_0043dc10(void)

{
  FUN_00588be0(0,1,0,0);
  if ((DAT_0096a704 != 1) && (DAT_0096a704 != 4)) {
    return;
  }
  DAT_0096a704 = 3;
  DAT_008d2534 = 0xffffffff;
  DAT_0096a6e0 = DAT_00b7cb84;
  FUN_0043d7a0();
  return;
}

