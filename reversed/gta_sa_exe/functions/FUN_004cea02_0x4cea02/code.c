/*
 * Decompiled function
 * Entry address: 0x4cea02
 * Signature: undefined FUN_004cea02(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0072f4c0 @ 0x72f4c0 | (global)
 * CALLEE: FUN_004cfb70 @ 0x4cfb70 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_004cea02(void)

{
  undefined4 uVar1;
  uint in_ECX;
  int unaff_EBX;
  int unaff_EDI;
  
  uVar1 = FUN_0072f4c0(((in_ECX >> 6) + 1) * 0x40,0x40,0);
  *(undefined4 *)(unaff_EBX + 0x10) = uVar1;
  if (0 < unaff_EDI) {
    do {
      FUN_004cfb70();
      unaff_EDI = unaff_EDI + -1;
    } while (unaff_EDI != 0);
  }
  return;
}

