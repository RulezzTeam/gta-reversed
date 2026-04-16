/*
 * Decompiled function
 * Entry address: 0x4d9500
 * Signature: undefined FUN_004d9500(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: ushort | ushort
 * TYPE: undefined2 | undefined2
 * TYPE: short | short
 * TYPE: int | int
 */

void FUN_004d9500(short param_1,ushort param_2,undefined2 param_3)

{
  int in_ECX;
  
  if (-1 < param_1) {
    if (param_2 < *(ushort *)(in_ECX + 0x90 + param_1 * 2)) {
      *(undefined2 *)(in_ECX + 6 + ((uint)param_2 + (int)param_1) * 2) = param_3;
    }
  }
  return;
}

