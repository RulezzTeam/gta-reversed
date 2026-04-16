/*
 * Decompiled function
 * Entry address: 0x1154b81
 * Signature: undefined FUN_01154b81(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0115435f @ 0x115435f | (global)
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_01154b81(void)

{
  char cVar1;
  undefined4 in_EAX;
  char *unaff_EBX;
  char *unaff_EDI;
  
  while( true ) {
    cVar1 = *unaff_EBX;
    *unaff_EDI = cVar1;
    if (cVar1 == '\0') break;
    unaff_EBX = unaff_EBX + 1;
    unaff_EDI = unaff_EDI + 1;
  }
  unaff_EDI[1] = '\0';
  FUN_0115435f();
                    /* WARNING: Treating indirect jump as return */
  return in_EAX;
}

