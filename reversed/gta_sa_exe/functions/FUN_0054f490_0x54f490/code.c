/*
 * Decompiled function
 * Entry address: 0x54f490
 * Signature: undefined FUN_0054f490(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0054f3b0 @ 0x54f3b0 | (global)
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0054f490(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00863c40;
  if (in_ECX[5] != 0) {
    FUN_0054f3b0();
    _DAT_00b74238 = _DAT_00b74238 + -1;
  }
  in_ECX[5] = &DAT_00b74240;
  return;
}

