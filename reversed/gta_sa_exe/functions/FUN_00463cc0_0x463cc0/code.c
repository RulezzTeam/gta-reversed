/*
 * Decompiled function
 * Entry address: 0x463cc0
 * Signature: undefined FUN_00463cc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: ushort | ushort
 */

undefined4 * FUN_00463cc0(int param_1,ushort param_2,byte param_3)

{
  int in_ECX;
  
  param_1 = (uint)param_2 * (uint)param_3 + param_1;
  if (*(char *)(in_ECX + 0xdc) != '\0') {
    return &DAT_00a48960 + param_1;
  }
  return (undefined4 *)(in_ECX + 0x3c + param_1 * 4);
}

