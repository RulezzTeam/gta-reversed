/*
 * Decompiled function
 * Entry address: 0x4d8875
 * Signature: undefined FUN_004d8875(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: undefined4 | undefined4
 * TYPE: ushort | ushort
 */

void FUN_004d8875(undefined4 param_1,ushort param_2,undefined4 param_3)

{
  short in_AX;
  int in_ECX;
  
  if (-1 < in_AX) {
    if (param_2 < *(ushort *)(in_ECX + 0x90 + in_AX * 2)) {
      *(undefined4 *)(in_ECX + 0x110 + ((uint)param_2 + (int)in_AX) * 4) = param_3;
    }
  }
  return;
}

