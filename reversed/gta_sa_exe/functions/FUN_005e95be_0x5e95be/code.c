/*
 * Decompiled function
 * Entry address: 0x5e95be
 * Signature: undefined FUN_005e95be(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_005e95be(void)

{
  undefined4 *in_ECX;
  int unaff_ESI;
  bool in_ZF;
  
  if (!in_ZF) {
    (**(code **)*in_ECX)(1);
  }
  *(undefined4 *)(unaff_ESI + 4) = 0;
  *(undefined4 *)(unaff_ESI + 8) = 0xffffffff;
  return;
}

