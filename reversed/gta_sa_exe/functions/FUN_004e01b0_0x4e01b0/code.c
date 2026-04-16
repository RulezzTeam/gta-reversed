/*
 * Decompiled function
 * Entry address: 0x4e01b0
 * Signature: undefined FUN_004e01b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: ushort | ushort
 * TYPE: int | int
 */

int FUN_004e01b0(ushort param_1)

{
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x14) != '\0') && ((int)(uint)param_1 < (int)*(short *)(in_ECX + 0xe))) {
    return *(int *)(in_ECX + 4) + (uint)param_1 * 0xc;
  }
  return 0;
}

