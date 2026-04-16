/*
 * Decompiled function
 * Entry address: 0x7357e0
 * Signature: undefined FUN_007357e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00751a90 @ 0x751a90 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_007357e0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_10 = param_2;
  uStack_c = param_2;
  uStack_8 = param_2;
  FUN_00751a90(DAT_00c886e8,&uStack_10);
  *(undefined1 *)(DAT_00c886ec + 2) = 0;
  return;
}

