/*
 * Decompiled function
 * Entry address: 0x62eb80
 * Signature: undefined FUN_0062eb80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0040131c @ 0x40131c | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0062eb80(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 8) != '\0') {
    uVar1 = FUN_0040131c();
    return uVar1;
  }
  return 0;
}

