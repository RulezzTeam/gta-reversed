/*
 * Decompiled function
 * Entry address: 0x4e7f20
 * Signature: undefined FUN_004e7f20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_004e7f20(void)

{
  int in_ECX;
  
  if ((*(short *)(in_ECX + 0x2e) != 0) && (*(short *)(in_ECX + 0x5e) == 0)) {
    return 1;
  }
  return 0;
}

