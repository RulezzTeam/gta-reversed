/*
 * Decompiled function
 * Entry address: 0x4d8e60
 * Signature: undefined FUN_004d8e60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined2 | undefined2
 * TYPE: ushort | ushort
 * TYPE: int | int
 */

void FUN_004d8e60(ushort param_1,undefined2 param_2,undefined2 param_3)

{
  int in_ECX;
  
  if (param_1 < 300) {
    *(undefined2 *)(in_ECX + 0x430 + (uint)param_1 * 2) = param_3;
    *(undefined2 *)(in_ECX + 0x688 + (uint)param_1 * 2) = param_2;
  }
  return;
}

