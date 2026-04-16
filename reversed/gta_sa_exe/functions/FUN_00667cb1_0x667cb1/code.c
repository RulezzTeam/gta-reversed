/*
 * Decompiled function
 * Entry address: 0x667cb1
 * Signature: undefined FUN_00667cb1(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006181a0 @ 0x6181a0 | (global)
 * CALLEE: FUN_00618280 @ 0x618280 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

void FUN_00667cb1(void)

{
  char cVar1;
  undefined4 unaff_ESI;
  
  cVar1 = FUN_006181a0();
  if (cVar1 != '\0') {
    FUN_00618280(unaff_ESI,0xfa);
  }
  return;
}

