/*
 * Decompiled function
 * Entry address: 0x4b1860
 * Signature: undefined FUN_004b1860(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

uint FUN_004b1860(int param_1)

{
  uint in_EAX;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0xc) != 0) && (in_EAX = 0, *(int *)(in_ECX + 0x10) != 0)) {
    in_EAX = FUN_005e0170();
    if ((char)in_EAX != '\0') {
      in_EAX = FUN_005e0170();
      if (((char)in_EAX != '\0') && (*(int *)(param_1 + 0x598) == 6)) {
        if ((*(int *)(in_ECX + 0x10) == *(int *)(param_1 + 0x58c)) &&
           ((*(uint *)(param_1 + 0x46c) & 0x100) != 0)) {
          return 1;
        }
        return 0;
      }
    }
  }
  return in_EAX & 0xffffff00;
}

