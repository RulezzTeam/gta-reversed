/*
 * Decompiled function
 * Entry address: 0x74eb40
 * Signature: undefined FUN_0074eb40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0075e270 @ 0x75e270 | (global)
 * CALLEE: FUN_00805820 @ 0x805820 | (global)
 * TYPE: int | int
 */

void FUN_0074eb40(void)

{
  int iVar1;
  
  FUN_0075e270(0);
  iVar1 = *(int *)(DAT_00c9bc60 + 0x58 + DAT_00c97b24);
  if (iVar1 != 0) {
    FUN_00805820(iVar1);
    *(undefined4 *)(DAT_00c9bc60 + 0x58 + DAT_00c97b24) = 0;
  }
  return;
}

