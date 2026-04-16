/*
 * Decompiled function
 * Entry address: 0x6ce2b0
 * Signature: undefined FUN_006ce2b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006c20e0 @ 0x6c20e0 | (global)
 * CALLEE: FUN_006c21c0 @ 0x6c21c0 | (global)
 * CALLEE: FUN_00749b70 @ 0x749b70 | (global)
 * CALLEE: FUN_006c21a0 @ 0x6c21a0 | (global)
 * TYPE: int | int
 */

void FUN_006ce2b0(void)

{
  int in_ECX;
  
  FUN_006c20e0();
  FUN_006c21c0(2,4);
  FUN_006c21c0(3,4);
  FUN_006c21c0(4,4);
  FUN_006c21c0(5,4);
  *(byte *)(in_ECX + 0x42a) = *(byte *)(in_ECX + 0x42a) & 0xfe;
  FUN_00749b70(*(undefined4 *)(in_ECX + 0x18),FUN_004c7790,2);
  FUN_006c21a0(0,0);
  FUN_006c21a0(1,0);
  FUN_006c21a0(2,0);
  FUN_006c21a0(3,0);
  return;
}

