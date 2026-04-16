/*
 * Decompiled function
 * Entry address: 0x555f80
 * Signature: undefined FUN_00555f80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

uint FUN_00555f80(int param_1)

{
  int *in_EAX;
  
  if (param_1 != 0) {
    in_EAX = &DAT_00b76bd0;
    do {
      if ((*(char *)((int)in_EAX + 0xd) != '\0') && (*in_EAX == param_1)) {
        return CONCAT31((int3)((uint)in_EAX >> 8),1);
      }
      in_EAX = in_EAX + 0xca;
    } while ((int)in_EAX < 0xb78510);
  }
  return (uint)in_EAX & 0xffffff00;
}

