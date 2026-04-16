/*
 * Decompiled function
 * Entry address: 0xd53240
 * Signature: undefined FUN_00d53240(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Instruction at (ram,0x00d53288) overlaps instruction at (ram,0x00d53284)
    */

undefined4 * FUN_00d53240(undefined4 param_1)

{
  undefined4 *in_ECX;
  bool in_SF;
  
  if (in_SF) {
    *in_ECX = param_1;
    return in_ECX;
  }
  *in_ECX = param_1;
  return in_ECX;
}

