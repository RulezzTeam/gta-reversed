/*
 * Decompiled function
 * Entry address: 0x743c6b
 * Signature: undefined FUN_00743c6b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: short | short
 */

undefined4 * FUN_00743c6b(short param_1)

{
  short in_AX;
  char in_CL;
  bool in_ZF;
  
  if (in_ZF) {
    return &DAT_00c8aab8 + (short)(param_1 + 0x19) * 0x1c;
  }
  if (in_CL == '\x01') {
    return &DAT_00c8aab8 + param_1 * 0x1c;
  }
  if (in_CL == '\x02') {
    return &DAT_00c8aab8 + (short)(param_1 + 0x24) * 0x1c;
  }
  if (in_CL == '\x03') {
    in_AX = param_1 + 0x2f;
  }
  return &DAT_00c8aab8 + in_AX * 0x1c;
}

