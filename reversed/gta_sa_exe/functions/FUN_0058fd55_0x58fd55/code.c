/*
 * Decompiled function
 * Entry address: 0x58fd55
 * Signature: undefined FUN_0058fd55(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte * | byte
 * TYPE: int | int
 */

int FUN_0058fd55(void)

{
  byte *pbVar1;
  int in_EAX;
  int in_ECX;
  
  pbVar1 = (byte *)(in_ECX + in_EAX * 4);
  return ((uint)pbVar1[1] << 0x10 | 0xff) + ((uint)pbVar1[2] << 8 | 0xff) +
         ((uint)*pbVar1 << 0x18 | 0xff);
}

