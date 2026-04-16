/*
 * Decompiled function
 * Entry address: 0x4f17d0
 * Signature: undefined FUN_004f17d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: byte * | byte
 */

void FUN_004f17d0(byte *param_1,int param_2,int param_3)

{
  int in_ECX;
  
  if (param_2 != 0) {
    param_3 = param_3 - (int)param_1;
    do {
      *param_1 = *param_1 ^ *(byte *)(((uint)(param_1 + param_3) & 0xf) + in_ECX);
      param_1 = param_1 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}

