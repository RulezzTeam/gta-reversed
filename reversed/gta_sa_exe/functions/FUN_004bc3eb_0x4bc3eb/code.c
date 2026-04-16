/*
 * Decompiled function
 * Entry address: 0x4bc3eb
 * Signature: undefined FUN_004bc3eb(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0073b1c0 @ 0x73b1c0 | (global)
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: int | int
 */

undefined4 FUN_004bc3eb(undefined4 param_1,int param_2)

{
  char cVar1;
  int in_EAX;
  bool in_ZF;
  
  if (in_ZF) {
    return 1;
  }
  if (*(char *)(param_2 + 0x718) * 0x1c + 0x5a0 + param_2 != 0) {
    if (*(char *)(in_EAX + 0x718) * 0x1c + 0x5a0 + in_EAX == 0) {
      return 0;
    }
    cVar1 = FUN_0073b1c0();
    if ((cVar1 != '\0') && (cVar1 = FUN_0073b1c0(), cVar1 == '\0')) {
      return 0;
    }
  }
  return 1;
}

