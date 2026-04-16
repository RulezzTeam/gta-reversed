/*
 * Decompiled function
 * Entry address: 0x75e2a0
 * Signature: undefined FUN_0075e2a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_0075e2a0(int param_1)

{
  if (param_1 == 0) {
    *(undefined4 *)(DAT_00c9bc60 + 0x3c + DAT_00c97b24) =
         *(undefined4 *)(DAT_00c9bc60 + 0x54 + DAT_00c97b24);
    return;
  }
  *(int *)(DAT_00c9bc60 + 0x3c + DAT_00c97b24) = param_1;
  return;
}

