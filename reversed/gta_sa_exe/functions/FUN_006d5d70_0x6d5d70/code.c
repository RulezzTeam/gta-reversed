/*
 * Decompiled function
 * Entry address: 0x6d5d70
 * Signature: undefined FUN_006d5d70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00424000 @ 0x424000 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_006d5d70(uint param_1)

{
  int in_ECX;
  
  if (*(byte *)(in_ECX + 0x4a4) != param_1) {
    FUN_00424000();
    *(char *)(in_ECX + 0x4a4) = (char)param_1;
    FUN_00424000();
  }
  return;
}

