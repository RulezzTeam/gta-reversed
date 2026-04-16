/*
 * Decompiled function
 * Entry address: 0x73a2b0
 * Signature: undefined FUN_0073a2b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 FUN_0073a2b0(char param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (int)*(short *)(in_ECX + 0x6c);
  if (param_1 != '\0') {
    return CONCAT22((short)((uint)(iVar1 * 3) >> 0x10),(&DAT_00c8a8be)[iVar1 * 0xc]);
  }
  return CONCAT22(*(short *)(in_ECX + 0x6c) >> 0xf,(&DAT_00c8a8ba)[iVar1 * 0xc]);
}

