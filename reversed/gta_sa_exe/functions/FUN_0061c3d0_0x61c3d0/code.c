/*
 * Decompiled function
 * Entry address: 0x61c3d0
 * Signature: undefined FUN_0061c3d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_0061c3d0(void)

{
  int in_ECX;
  
  if ((((*(float *)(in_ECX + 0x1c) == 0.0) && (*(float *)(in_ECX + 0x20) == 0.0)) &&
      (*(int *)(in_ECX + 0x10) != 0)) &&
     (((1.0 <= *(float *)(*(int *)(in_ECX + 0x10) + 0x18) && (*(char *)(in_ECX + 0x19) == '\0')) &&
      (*(short *)(in_ECX + 0xe) < 1)))) {
    return 0;
  }
  return 1;
}

