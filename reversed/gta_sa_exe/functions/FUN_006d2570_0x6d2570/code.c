/*
 * Decompiled function
 * Entry address: 0x6d2570
 * Signature: undefined FUN_006d2570(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: int | int
 */

void FUN_006d2570(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x460) != 0) {
    if (((*(byte *)(in_ECX + 0x42c) & 0x20) == 0) && ((*(byte *)(in_ECX + 0x4a8) & 7) == 5)) {
      *(undefined2 *)(in_ECX + 0x4de) = 1000;
      *(int *)(in_ECX + 0x4e0) = *(int *)(in_ECX + 0x4cc);
      if (*(int *)(in_ECX + 0x4cc) != 0) {
        FUN_00571b70((int *)(in_ECX + 0x4e0));
      }
    }
    *(byte *)(in_ECX + 0x42c) = *(byte *)(in_ECX + 0x42c) | 0x20;
    return;
  }
  *(byte *)(in_ECX + 0x42c) = *(byte *)(in_ECX + 0x42c) & 0xdf;
  return;
}

