/*
 * Decompiled function
 * Entry address: 0x7c8980
 * Signature: undefined FUN_007c8980(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007cb2b0 @ 0x7cb2b0 | (global)
 * TYPE: byte | byte
 * TYPE: bool | bool
 */

bool FUN_007c8980(byte param_1)

{
  bool bVar1;
  
  bVar1 = true;
  if ((param_1 & 1) != 0) {
    DAT_00c978c4 = FUN_007cb2b0();
    bVar1 = DAT_00c978c4 != 0;
  }
  return bVar1;
}

