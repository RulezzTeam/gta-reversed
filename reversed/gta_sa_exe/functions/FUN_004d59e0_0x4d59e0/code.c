/*
 * Decompiled function
 * Entry address: 0x4d59e0
 * Signature: undefined FUN_004d59e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_004d59e0(void)

{
  int in_ECX;
  
  if ((*(short *)(in_ECX + 0x20) != 0) && (*(short *)(in_ECX + 0x50) == 0)) {
    return 1;
  }
  return 0;
}

