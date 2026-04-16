/*
 * Decompiled function
 * Entry address: 0x148c68c
 * Signature: undefined FUN_0148c68c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0148c68c(void)

{
  undefined4 uStack_8;
  
  uStack_8 = _DAT_100148dc;
  while (uStack_8 = uStack_8 + 2, uStack_8 < _DAT_100148e0 - 6U) {
    *(ushort *)(_DAT_100148d8 + uStack_8) =
         *(ushort *)(_DAT_100148d8 + uStack_8) ^
         (*_DAT_100148e4 << (sbyte)((ulonglong)uStack_8 % 7)) +
         (short)(uStack_8 << (sbyte)((ulonglong)uStack_8 % 4));
  }
  return 1;
}

