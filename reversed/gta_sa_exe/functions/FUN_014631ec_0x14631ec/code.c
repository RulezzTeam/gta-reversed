/*
 * Decompiled function
 * Entry address: 0x14631ec
 * Signature: undefined FUN_014631ec(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_014631ec(int param_1,int param_2)

{
  undefined4 uStack_8;
  
  for (uStack_8 = 0; uStack_8 < param_2; uStack_8 = uStack_8 + 1) {
    *(undefined1 *)(param_1 + uStack_8) = 0;
  }
  return;
}

