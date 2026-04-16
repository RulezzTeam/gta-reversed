/*
 * Decompiled function
 * Entry address: 0x1087260
 * Signature: undefined FUN_01087260(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01141980 @ 0x1141980 | (global)
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_01087260(void)

{
  uint unaff_EBX;
  
  _DAT_013979b8 = &stack0xfffffffc;
  _DAT_013979b0 = PTR_DAT_0141c6b8;
  _DAT_013979b4 = 0x26182aed;
  FUN_01141980(&DAT_013979b0);
  _DAT_013979b0 = (undefined *)0x0;
  _DAT_013979b4 = 0;
  _DAT_013979b8 = (undefined1 *)0x0;
  return (ulonglong)unaff_EBX << 0x20;
}

