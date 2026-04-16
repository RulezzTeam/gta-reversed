/*
 * Decompiled function
 * Entry address: 0x536be0
 * Signature: undefined FUN_00536be0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

float10 FUN_00536be0(void)

{
  int in_ECX;
  
  if (((*(byte *)(in_ECX + 0x36) & 7) == 2) && (-1 < *(char *)(in_ECX + 0x48b))) {
    return -(float10)*(float *)(&DAT_00c1cc80 + *(char *)(in_ECX + 0x48b) * 0x30);
  }
  return -(float10)*(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x14) + 8);
}

