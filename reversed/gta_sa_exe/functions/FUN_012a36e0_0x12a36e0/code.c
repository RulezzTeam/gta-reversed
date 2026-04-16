/*
 * Decompiled function
 * Entry address: 0x12a36e0
 * Signature: undefined FUN_012a36e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_012a36e0(int param_1,int param_2)

{
  undefined4 uStack_c;
  
  for (uStack_c = 0; uStack_c < 8; uStack_c = uStack_c + 1) {
    *(undefined1 *)(param_2 + uStack_c) = *(undefined1 *)(param_1 + uStack_c);
  }
  return;
}

