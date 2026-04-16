/*
 * Decompiled function
 * Entry address: 0x4ef2b0
 * Signature: undefined FUN_004ef2b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: ushort | ushort
 * TYPE: short | short
 * TYPE: int | int
 */

void FUN_004ef2b0(ushort param_1,short param_2)

{
  int in_ECX;
  
  if (param_2 != 0) {
    *(ushort *)(in_ECX + 0x56) = *(ushort *)(in_ECX + 0x56) | param_1;
    return;
  }
  *(ushort *)(in_ECX + 0x56) = *(ushort *)(in_ECX + 0x56) & ~param_1;
  return;
}

