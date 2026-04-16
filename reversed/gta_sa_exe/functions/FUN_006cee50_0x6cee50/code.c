/*
 * Decompiled function
 * Entry address: 0x6cee50
 * Signature: undefined FUN_006cee50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006a2ae0 @ 0x6a2ae0 | (global)
 * TYPE: int | int
 */

void FUN_006cee50(void)

{
  int in_ECX;
  
  FUN_006a2ae0();
  *(undefined4 *)(in_ECX + 0x9e0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x9e4) = 0x3f800000;
  if ((*(int *)(in_ECX + 0x4c4) != 0) && (-1000.0 < *(float *)(in_ECX + 0x9ec))) {
    *(undefined4 *)(in_ECX + 0x9ec) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x9ec) = 0x3f800000;
  return;
}

