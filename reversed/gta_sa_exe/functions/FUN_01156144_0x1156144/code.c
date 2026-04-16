/*
 * Decompiled function
 * Entry address: 0x1156144
 * Signature: undefined FUN_01156144(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: char * | char
 */

void FUN_01156144(void)

{
  int unaff_EBP;
  char *unaff_EDI;
  
  for (; (*(char **)(unaff_EBP + -0x10) <= unaff_EDI && (*unaff_EDI == '_'));
      unaff_EDI = unaff_EDI + -1) {
    *unaff_EDI = '\0';
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}

