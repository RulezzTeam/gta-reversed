/*
 * Decompiled function
 * Entry address: 0x718770
 * Signature: undefined FUN_00718770(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte | byte
 */

float10 FUN_00718770(byte param_1)

{
  if (param_1 == 0x3f) {
    param_1 = 0;
  }
  if (DAT_00c71aca == '\x01') {
    return (float10)(byte)(&DAT_00c718b0)[(uint)param_1 + DAT_00c71acc * 0xd2];
  }
  return (float10)(byte)(&DAT_00c71981)[DAT_00c71acc * 0xd2];
}

