/*
 * Decompiled function
 * Entry address: 0x1156c70
 * Signature: undefined FUN_01156c70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01156bd0 @ 0x1156bd0 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: short | short
 * TYPE: undefined4 | undefined4
 */

int FUN_01156c70(void)

{
  short sVar1;
  undefined4 in_EAX;
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_3;
  
  uStack_a = (undefined1)((uint)in_EAX >> 0x18);
  uStack_9 = (undefined1)((uint)in_EAX >> 0x10);
  uStack_7 = (undefined1)in_EAX;
  uStack_8 = (undefined1)((uint)in_EAX >> 8);
  uStack_c = 0x28;
  uStack_b = 0;
  uStack_6 = 0;
  uStack_3 = 0;
  sVar1 = FUN_01156bd0(&uStack_c,0);
  return (int)sVar1;
}

