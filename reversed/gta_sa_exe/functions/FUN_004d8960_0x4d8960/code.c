/*
 * Decompiled function
 * Entry address: 0x4d8960
 * Signature: undefined FUN_004d8960(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: ushort | ushort
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 * TYPE: int | int
 */

void FUN_004d8960(short param_1,ushort param_2,undefined4 param_3)

{
  int in_ECX;
  
  if (-1 < param_1) {
    if (param_2 < *(ushort *)(in_ECX + 0x90 + param_1 * 2)) {
      *(undefined4 *)(in_ECX + 0x310 + ((uint)param_2 + (int)param_1) * 4) = param_3;
    }
  }
  return;
}

