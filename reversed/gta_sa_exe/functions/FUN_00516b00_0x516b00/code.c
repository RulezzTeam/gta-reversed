/*
 * Decompiled function
 * Entry address: 0x516b00
 * Signature: undefined FUN_00516b00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00514b80 @ 0x514b80 | (global)
 * TYPE: float10 | float10
 * TYPE: int | int
 */

float10 FUN_00516b00(void)

{
  int in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)FUN_00514b80(0);
  return (float10)*(float *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x318 + in_ECX) - fVar1;
}

