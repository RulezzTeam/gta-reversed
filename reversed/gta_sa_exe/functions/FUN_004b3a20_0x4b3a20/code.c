/*
 * Decompiled function
 * Entry address: 0x4b3a20
 * Signature: undefined FUN_004b3a20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004adc10 @ 0x4adc10 | (global)
 * CALLEE: FUN_005f0140 @ 0x5f0140 | (global)
 * TYPE: int | int
 */

void FUN_004b3a20(void)

{
  int in_ECX;
  int iStack_4;
  
  iStack_4 = 0;
  FUN_004adc10(&iStack_4);
  if (iStack_4 != 0) {
    FUN_005f0140(iStack_4,*(undefined1 *)(in_ECX + 0x24));
  }
  return;
}

