/*
 * Decompiled function
 * Entry address: 0xcc2ed0
 * Signature: undefined FUN_00cc2ed0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x15577a2, 4) | (global)
 * CALLEE: ? @ (const, 0x48, 4) | (global)
 * TYPE: undefined8 | undefined8
 * TYPE: uint | uint
 */

void FUN_00cc2ed0(void)

{
  undefined8 uVar1;
  uint uVar2;
  
  uVar2 = (*DAT_015577a2)();
  uVar1 = rdtsc();
  *(int *)(&DAT_013018c0 + (uVar2 % 0xffff) * 8) = (int)uVar1;
  *(int *)(&DAT_013018c4 + (uVar2 % 0xffff) * 8) = (int)((ulonglong)uVar1 >> 0x20);
  return;
}

