/*
 * Decompiled function
 * Entry address: 0x727320
 * Signature: undefined FUN_00727320(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 */

int FUN_00727320(uint param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  if (iVar1 != 0) {
    *(uint *)(iVar1 + 0x50) =
         ((param_1 & 0xf) << 4 | param_1 & 0xf) << 8 | *(uint *)(iVar1 + 0x50) & 0xffff00ff;
    return *in_ECX;
  }
  return 0;
}

