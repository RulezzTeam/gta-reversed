/*
 * Decompiled function
 * Entry address: 0x403c14
 * Signature: undefined thunk_FUN_01566e94(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004027cd @ 0x4027cd | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: uint | uint
 */

undefined8 thunk_FUN_01566e94(void)

{
  undefined4 in_EAX;
  undefined4 in_EDX;
  char cVar1;
  undefined4 unaff_EBX;
  uint unaff_ESI;
  bool bVar2;
  
  bVar2 = unaff_ESI < 8;
  cVar1 = (char)((uint)unaff_EBX >> 8);
  if (bVar2) {
    if ((cVar1 == 'X') || (cVar1 == 'Y')) {
      DAT_00c9e0c4 = 0x18;
    }
    in_EAX = 0;
    in_EDX = 0;
  }
  else {
    FUN_004027cd();
    if ((bVar2) && ((cVar1 == 'X' || (cVar1 == 'Y')))) {
      DAT_00c9e0c4 = 0x18;
    }
  }
  return CONCAT44(in_EDX,in_EAX);
}

