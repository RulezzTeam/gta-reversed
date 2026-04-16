/*
 * Decompiled function
 * Entry address: 0x1168320
 * Signature: undefined FUN_01168320(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x1422acc | DAT_01422acc | read | type:— | value:../../data/globals/DAT_01422acc/code.c | xrefs:../../data/globals/DAT_01422acc/references.md
 */

undefined4 FUN_01168320(void)

{
  undefined4 uStack_8;
  
  uStack_8 = DAT_01422ac4;
  while (uStack_8 = uStack_8 + 2, uStack_8 < DAT_01422ac8 - 6U) {
    *(ushort *)(DAT_01422ac0 + uStack_8) =
         *(ushort *)(DAT_01422ac0 + uStack_8) ^
         (*DAT_01422acc << (sbyte)((ulonglong)uStack_8 % 7)) +
         (short)(uStack_8 << (sbyte)((ulonglong)uStack_8 % 4));
  }
  return 1;
}

