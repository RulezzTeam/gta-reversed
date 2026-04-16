/*
 * Decompiled function
 * Entry address: 0x62f5e0
 * Signature: undefined FUN_0062f5e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_0062f5e0(int param_1)

{
  int in_ECX;
  
  *(uint *)(param_1 + 0x46c) =
       *(uint *)(param_1 + 0x46c) ^
       ((uint)*(byte *)(in_ECX + 8) << 0x15 ^ *(uint *)(param_1 + 0x46c)) & 0x200000;
  return 1;
}

