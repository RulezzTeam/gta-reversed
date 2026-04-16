/*
 * Decompiled function
 * Entry address: 0x156e2b0
 * Signature: undefined FUN_0156e2b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 * FUN_0156e2b0(int param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xdc) != '\0') {
    return &DAT_00a48960 + param_1;
  }
  return (undefined4 *)(in_ECX + 0x3c + param_1 * 4);
}

