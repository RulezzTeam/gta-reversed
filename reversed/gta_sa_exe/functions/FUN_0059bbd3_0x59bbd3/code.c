/*
 * Decompiled function
 * Entry address: 0x59bbd3
 * Signature: undefined FUN_0059bbd3(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059ad70 @ 0x59ad70 | (global)
 * TYPE: bool | bool
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_0059bbd3(void)

{
  undefined4 in_EAX;
  int in_ECX;
  undefined4 *unaff_EBX;
  undefined4 *unaff_ESI;
  bool in_ZF;
  
  for (; in_ECX != 0; in_ECX = in_ECX + -1) {
    *unaff_EBX = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    unaff_EBX = unaff_EBX + 1;
  }
  if (!in_ZF) {
    FUN_0059ad70(in_EAX);
  }
  return;
}

