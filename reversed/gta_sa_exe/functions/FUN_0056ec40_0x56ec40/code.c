/*
 * Decompiled function
 * Entry address: 0x56ec40
 * Signature: undefined FUN_0056ec40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e6080 @ 0x5e6080 | (global)
 * TYPE: int * | int
 */

void FUN_0056ec40(void)

{
  int *in_ECX;
  
  if ((in_ECX[99] != 0) && (DAT_008e69cc == '\x01')) {
    FUN_005e6080(0x2e,1,1);
    *(undefined4 *)(*in_ECX + 0x70c) = 0x2e;
  }
  return;
}

