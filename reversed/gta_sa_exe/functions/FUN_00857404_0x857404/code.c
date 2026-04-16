/*
 * Decompiled function
 * Entry address: 0x857404
 * Signature: undefined FUN_00857404(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined2 | undefined2
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00857404(void)

{
  undefined4 in_EAX;
  undefined2 in_FPUControlWord;
  
  _DAT_00caf000 = CONCAT22(DAT_00caf000_2,in_FPUControlWord);
  _DAT_00caf004 = _DAT_00caf000;
  _DAT_00caf000 = _DAT_00caf000 & 0xfffffcff | 0x3f;
  return in_EAX;
}

