/*
 * Decompiled function
 * Entry address: 0x62f660
 * Signature: undefined FUN_0062f660(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_0062f660(int param_1)

{
  int in_ECX;
  
  *(uint *)(param_1 + 0x46c) =
       *(uint *)(param_1 + 0x46c) ^
       ((uint)*(byte *)(in_ECX + 8) << 0x16 ^ *(uint *)(param_1 + 0x46c)) & 0x400000;
  return 1;
}

