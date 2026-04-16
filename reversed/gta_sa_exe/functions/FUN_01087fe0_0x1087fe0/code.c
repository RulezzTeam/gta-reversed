/*
 * Decompiled function
 * Entry address: 0x1087fe0
 * Signature: undefined FUN_01087fe0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01088030 @ 0x1088030 | (global)
 * CALLEE: ? @ (ram, 0x155785a, 4) | (global)
 * CALLEE: ? @ (ram, 0x155765a, 4) | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_01087fe0(void)

{
  undefined4 uVar1;
  undefined1 auStack_10c [264];
  
  uVar1 = FUN_01088030();
  (*DAT_0155785a)(auStack_10c,s______s_0153e290,uVar1);
  (*DAT_0155765a)(auStack_10c,0xc0000000,0,0,3,0x80,0);
  return;
}

