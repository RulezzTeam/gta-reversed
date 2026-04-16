/*
 * Decompiled function
 * Entry address: 0x827b0c
 * Signature: undefined FUN_00827b0c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0082acbd @ 0x82acbd | (global)
 * CALLEE: ? @ 0x8581ec | (global)
 */

void FUN_00827b0c(void)

{
  FUN_0082acbd();
  if (dwTlsIndex_008e3110 != 0xffffffff) {
    TlsFree(dwTlsIndex_008e3110);
    dwTlsIndex_008e3110 = 0xffffffff;
  }
  return;
}

