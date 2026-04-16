/*
 * Decompiled function
 * Entry address: 0x4d0c70
 * Signature: undefined FUN_004d0c70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined2 * | undefined2
 * TYPE: int | int
 */

void FUN_004d0c70(int param_1)

{
  undefined2 *in_ECX;
  
  if (param_1 != -1) {
    *(byte *)(in_ECX + 2) = *(byte *)(in_ECX + 2) | 0x10;
    *in_ECX = (short)param_1;
  }
  return;
}

