/*
 * Decompiled function
 * Entry address: 0x595260
 * Signature: undefined FUN_00595260(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 * TYPE: uint | uint
 */

undefined4 FUN_00595260(void)

{
  int *in_ECX;
  int in_EDX;
  uint unaff_ESI;
  
  while ((*in_ECX == 0 || (**(byte **)(*in_ECX + 0x14) != unaff_ESI))) {
    in_EDX = in_EDX + 1;
    in_ECX = in_ECX + 1;
    if (7 < in_EDX) {
      return 0;
    }
  }
  return 1;
}

