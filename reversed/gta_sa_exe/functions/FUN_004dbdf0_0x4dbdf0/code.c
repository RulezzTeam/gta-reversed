/*
 * Decompiled function
 * Entry address: 0x4dbdf0
 * Signature: undefined FUN_004dbdf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_004db7c0 @ 0x4db7c0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

void FUN_004dbdf0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int unaff_ESI;
  char unaff_retaddr;
  
  cVar1 = FUN_004d88c0(0x1b,3);
  if (cVar1 != '\0') {
    if ((unaff_ESI != 0) && ((*(byte *)(unaff_ESI + 0x36) & 7) == 2)) {
      unaff_retaddr = ((*(int *)(unaff_ESI + 0x594) == 10) - 1U & 0x83) + 0xbc;
    }
    FUN_004db7c0(unaff_retaddr,param_1,param_2);
  }
  return;
}

