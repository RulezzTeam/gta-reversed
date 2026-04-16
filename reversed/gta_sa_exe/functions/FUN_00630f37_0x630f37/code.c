/*
 * Decompiled function
 * Entry address: 0x630f37
 * Signature: undefined FUN_00630f37(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_00630f37(void)

{
  undefined4 in_EAX;
  int unaff_ESI;
  
  *(undefined4 *)(unaff_ESI + 0xc) = in_EAX;
  *(undefined4 *)(unaff_ESI + 0x10) = in_EAX;
  *(char *)(unaff_ESI + 0x14) = (char)in_EAX;
  *(char *)(unaff_ESI + 0x15) = (char)in_EAX;
  *(undefined4 *)(unaff_ESI + 0x18) = in_EAX;
  return;
}

