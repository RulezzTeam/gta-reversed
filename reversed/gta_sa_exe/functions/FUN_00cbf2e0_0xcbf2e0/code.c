/*
 * Decompiled function
 * Entry address: 0xcbf2e0
 * Signature: undefined FUN_00cbf2e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x15576a6, 4) | (global)
 * CALLEE: FUN_00cc0750 @ 0xcc0750 | (global)
 * CALLEE: ? @ (ram, 0x15576a2, 4) | (global)
 * TYPE: undefined4[2] | undefined4[2
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00cbf2e0(undefined4 param_1)

{
  undefined1 auStack_14 [8];
  undefined4 auStack_c [2];
  
  (*DAT_015576a6)(&DAT_01301328);
  auStack_c[0] = param_1;
  FUN_00cc0750(auStack_14,auStack_c);
  (*DAT_015576a2)(&DAT_01301328);
  return 1;
}

