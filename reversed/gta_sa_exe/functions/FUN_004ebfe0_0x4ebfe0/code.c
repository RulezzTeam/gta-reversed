/*
 * Decompiled function
 * Entry address: 0x4ebfe0
 * Signature: undefined FUN_004ebfe0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ef520 @ 0x4ef520 | (global)
 * TYPE: byte | byte
 * TYPE: short | short
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

bool FUN_004ebfe0(byte param_1)

{
  short sVar1;
  undefined4 in_EAX;
  int in_ECX;
  
  if (3 < param_1) {
    return true;
  }
  if (1 < param_1) {
    sVar1 = FUN_004ef520(CONCAT22((short)((uint)in_EAX >> 0x10),(ushort)param_1) + 0x1a);
    return (bool)('\x01' - (sVar1 != 0));
  }
  return *(int *)((param_1 + 5) * 0x20 + in_ECX) == 0;
}

