/*
 * Decompiled function
 * Entry address: 0x5db901
 * Signature: undefined FUN_005db901(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: bool | bool
 * TYPE: int | int
 */

void FUN_005db901(void)

{
  int in_EAX;
  int unaff_EBX;
  int unaff_ESI;
  bool in_ZF;
  
  if (!in_ZF) {
    *(int *)(in_EAX + 0x10) = unaff_EBX;
  }
  *(int *)(unaff_ESI + 0xc) = DAT_00c03998;
  *(int *)(unaff_ESI + 0x10) = unaff_EBX;
  DAT_00c03998 = unaff_ESI;
  if (*(int *)(unaff_ESI + 0xc) != unaff_EBX) {
    *(int *)(*(int *)(unaff_ESI + 0xc) + 0x10) = unaff_ESI;
  }
  return;
}

