/*
 * Decompiled function
 * Entry address: 0x1489aec
 * Signature: undefined FUN_01489aec(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: AllocateHeap @ 0x148a5cc | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_01489aec(uint param_1)

{
  undefined4 *in_ECX;
  
  if (param_1 < 0x101) {
    *in_ECX = in_ECX + 1;
  }
  else {
    AllocateHeap(param_1);
  }
  return *in_ECX;
}

