/*
 * Decompiled function
 * Entry address: 0xcc3500
 * Signature: undefined FUN_00cc3500(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined1 | undefined1
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00cc3500(byte param_1)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined1 uStack_8;
  
  uStack_18 = DAT_01536ac0;
  uStack_14 = DAT_01536ac4;
  uStack_10 = DAT_01536ac8;
  uStack_c = DAT_01536acc;
  uStack_8 = DAT_01536ad0;
  return CONCAT31((int3)((uint)DAT_01536acc >> 8),*(undefined1 *)((int)&uStack_18 + (param_1 & 0xf))
                 );
}

