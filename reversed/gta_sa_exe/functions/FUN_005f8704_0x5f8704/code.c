/*
 * Decompiled function
 * Entry address: 0x5f8704
 * Signature: undefined FUN_005f8704(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f76c0 @ 0x5f76c0 | (global)
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

char FUN_005f8704(void)

{
  char cVar1;
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  int unaff_ESI;
  undefined4 unaff_EDI;
  
  cVar1 = FUN_005f76c0(unaff_EBP,unaff_EDI,in_EAX);
  if ((cVar1 == '\0') && (cVar1 = FUN_005f76c0(unaff_EBP,unaff_EDI,unaff_ESI + 0xc), cVar1 == '\0'))
  {
    FUN_005f76c0(unaff_EBP,unaff_EDI,unaff_ESI + 0xac);
    FUN_005f76c0(unaff_EBP,unaff_EDI,unaff_ESI + 0x1ec);
  }
  return cVar1;
}

