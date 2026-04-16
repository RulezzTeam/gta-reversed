/*
 * Decompiled function
 * Entry address: 0x828fd9
 * Signature: undefined FUN_00828fd9(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __startOneArgErrorHandling @ 0x828ea7 | (global)
 * CALLEE: FUN_00828e90 @ 0x828e90 | (global)
 * CALLEE: ? @ (const, 0x68, 4) | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: float10 | float10
 */

void FUN_00828fd9(void)

{
  int in_EDX;
  ushort in_FPUStatusWord;
  float10 in_ST0;
  ushort unaff_retaddr;
  uint uStack_4;
  
  uStack_4 = (uint)((ulonglong)(double)in_ST0 >> 0x20);
  if (((ulonglong)(double)in_ST0 & 0x7ff0000000000000) == 0) {
    fscale(in_ST0,(float10)1536.0);
  }
  else if ((uStack_4 & 0x7ff00000) == 0x7ff00000) {
    fscale(in_ST0,(float10)-1536.0);
  }
  else if (((unaff_retaddr == 0x27f) || ((unaff_retaddr & 0x20) != 0)) ||
          ((in_FPUStatusWord & 0x20) == 0)) {
    return;
  }
  if (in_EDX == 0x1d) {
    FUN_00828e90();
    return;
  }
  __startOneArgErrorHandling();
  return;
}

