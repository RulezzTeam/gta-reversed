/*
 * Decompiled function
 * Entry address: 0x61f36e
 * Signature: undefined FUN_0061f36e(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006182b0 @ 0x6182b0 | (global)
 * CALLEE: FUN_006182f0 @ 0x6182f0 | (global)
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 */

void FUN_0061f36e(void)

{
  char cVar1;
  undefined4 unaff_ESI;
  bool in_ZF;
  
  if (!in_ZF) {
    cVar1 = FUN_006182b0(1,unaff_ESI);
    if (cVar1 != '\0') {
      FUN_006182f0(1,unaff_ESI,0xfa);
    }
  }
  return;
}

