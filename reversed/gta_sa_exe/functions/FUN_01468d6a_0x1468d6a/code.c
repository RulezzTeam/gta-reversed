/*
 * Decompiled function
 * Entry address: 0x1468d6a
 * Signature: undefined FUN_01468d6a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_01468d6a(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
                    /* WARNING: Read-only address (ram,0x00425468) is written */
  uRam00425468 = *(undefined4 *)(unaff_EBP + 8);
                    /* WARNING: Read-only address (ram,0x00425464) is written */
  uRam00425464 = in_EAX;
                    /* WARNING: Read-only address (ram,0x0042546c) is written */
  iRam0042546c = unaff_EBP;
  return;
}

