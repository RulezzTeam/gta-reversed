/*
 * Decompiled function
 * Entry address: 0x669d30
 * Signature: undefined FUN_00669d30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_00669d30(uint param_1)

{
  int in_ECX;
  
  if (*(byte *)(in_ECX + 0x10) != param_1) {
    *(char *)(in_ECX + 0x10) = (char)param_1;
    *(byte *)(in_ECX + 0x24) = *(byte *)(in_ECX + 0x24) | 2;
  }
  return;
}

