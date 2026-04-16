/*
 * Decompiled function
 * Entry address: 0x1156940
 * Signature: undefined FUN_01156940(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_011567f0 @ 0x11567f0 | (global)
 * CALLEE: ? @ (ram, 0x15577fe, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557806, 4) | (global)
 * CALLEE: FUN_01157eb0 @ 0x1157eb0 | (global)
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_01156940(undefined4 param_1)

{
  char cVar1;
  undefined1 auStack_20c [256];
  undefined1 auStack_10c [260];
  undefined4 uStack_8;
  
  cVar1 = FUN_011567f0(auStack_20c,0x100);
  if (cVar1 == '\0') {
    uStack_8 = 99;
  }
  else {
    (*DAT_015577fe)(0x100,auStack_10c);
    (*DAT_01557806)(auStack_20c);
    uStack_8 = FUN_01157eb0(param_1);
    (*DAT_01557806)(auStack_10c);
  }
  return uStack_8;
}

