/*
 * Decompiled function
 * Entry address: 0x4c55e0
 * Signature: undefined FUN_004c55e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c4a60 @ 0x4c4a60 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_004c55e0(void)

{
  undefined4 *in_ECX;
  
  FUN_004c4a60();
  *(undefined2 *)(in_ECX + 8) = 0;
  *(undefined2 *)((int)in_ECX + 0x22) = 0;
  *in_ECX = &PTR_FUN_0085bc70;
  return;
}

