/*
 * Decompiled function
 * Entry address: 0x114bfb0
 * Signature: undefined FUN_0114bfb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x48, 4) | (global)
 * TYPE: undefined8 | undefined8
 */

uint FUN_0114bfb0(void)

{
  undefined8 uVar1;
  
  uVar1 = rdtsc();
  return (uint)uVar1 ^ (uint)((ulonglong)uVar1 >> 0x20) ^ 0x78787878;
}

