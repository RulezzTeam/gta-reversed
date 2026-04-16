/*
 * Decompiled function
 * Entry address: 0x5071d0
 * Signature: undefined FUN_005071d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d8fa0 @ 0x4d8fa0 | (global)
 * TYPE: int | int
 */

undefined4 FUN_005071d0(void)

{
  int in_ECX;
  
  FUN_004d8fa0(in_ECX + 8);
  if ((in_ECX + 8 != 0) && (*(int *)(in_ECX + 0xa8) != 0)) {
    return 1;
  }
  return 0;
}

