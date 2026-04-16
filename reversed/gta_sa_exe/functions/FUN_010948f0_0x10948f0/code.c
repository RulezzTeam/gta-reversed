/*
 * Decompiled function
 * Entry address: 0x10948f0
 * Signature: undefined FUN_010948f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_010948f0(int param_1,int param_2)

{
  undefined4 uStack_8;
  
  for (uStack_8 = 0; uStack_8 < param_2; uStack_8 = uStack_8 + 1) {
    *(undefined1 *)(param_1 + uStack_8) = 0;
  }
  return;
}

