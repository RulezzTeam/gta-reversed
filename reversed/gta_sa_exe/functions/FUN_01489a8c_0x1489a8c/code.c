/*
 * Decompiled function
 * Entry address: 0x1489a8c
 * Signature: undefined FUN_01489a8c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: AllocateHeap @ 0x148a5cc | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_01489a8c(uint param_1)

{
  undefined4 *in_ECX;
  
  if (param_1 < 0x401) {
    *in_ECX = in_ECX + 1;
  }
  else {
    AllocateHeap(param_1);
  }
  return *in_ECX;
}

