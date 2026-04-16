/*
 * Decompiled function
 * Entry address: 0x857432
 * Signature: undefined FUN_00857432(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined2 | undefined2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00857432(void)

{
  undefined2 in_FPUControlWord;
  
  _DAT_00caf000 = CONCAT22(DAT_00caf000_2,in_FPUControlWord);
  _DAT_00caf000 = _DAT_00caf000 & 0xfffffcff;
  _DAT_00caf000 = _DAT_00caf000 | 0x3f;
  return;
}

