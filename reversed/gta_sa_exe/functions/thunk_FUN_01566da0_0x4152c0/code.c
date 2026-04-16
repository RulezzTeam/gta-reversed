/*
 * Decompiled function
 * Entry address: 0x4152c0
 * Signature: undefined thunk_FUN_01566da0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int * | int
 */

uint thunk_FUN_01566da0(int param_1,int param_2)

{
  uint in_EAX;
  int *piVar1;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    in_EAX = *(uint *)(param_2 + 0x590);
    if (in_EAX == 0) {
      piVar1 = (int *)(param_2 + 0x8e8);
      in_EAX = 0;
      do {
        if (*piVar1 == param_1) goto LAB_01566def;
        in_EAX = in_EAX + 1;
        piVar1 = piVar1 + 1;
      } while ((int)in_EAX < 4);
    }
    else if (in_EAX == 9) {
      in_EAX = 0;
      piVar1 = (int *)(param_2 + 0x7c0);
      while (*piVar1 != param_1) {
        in_EAX = in_EAX + 1;
        piVar1 = piVar1 + 1;
        if (3 < (int)in_EAX) {
          return in_EAX & 0xffffff00;
        }
      }
LAB_01566def:
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

