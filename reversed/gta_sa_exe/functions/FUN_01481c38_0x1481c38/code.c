/*
 * Decompiled function
 * Entry address: 0x1481c38
 * Signature: undefined FUN_01481c38(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (register, 0x0, 4) | (global)
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01481c38(int param_1)

{
  undefined1 auStack_c [8];
  
  (*(code *)(_DAT_00010334 ^ 0xf231a4fd))(*(undefined4 *)(param_1 + 4));
  (*(code *)(_DAT_00010328 ^ 0xf231a4fd))(auStack_c,0x102ce);
  (*(code *)(_DAT_00010340 ^ 0xf231a4fd))(auStack_c);
  return;
}

