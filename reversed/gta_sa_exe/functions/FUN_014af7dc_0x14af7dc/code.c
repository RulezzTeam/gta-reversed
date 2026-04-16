/*
 * Decompiled function
 * Entry address: 0x14af7dc
 * Signature: undefined FUN_014af7dc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x84249cd9, 4) | (global)
 * CALLEE: ? @ (const, 0x249cd900, 4) | (global)
 * CALLEE: ? @ (const, 0x8d510085, 4) | (global)
 * CALLEE: ? @ (const, 0xd8182444, 4) | (global)
 * CALLEE: ? @ (const, 0x5cd96c24, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_014af7dc(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_28 [4];
  int iStack_24;
  undefined4 uStack_c;
  int iStack_8;
  
  uStack_c = 0;
  iVar1 = (*(code *)0x84249cd9)(0,0,0xf003f);
  if (iVar1 == 0) {
    uStack_c = 0;
  }
  else {
    iStack_8 = (*(code *)0x249cd900)(iVar1,param_1,0xf01ff);
    if (iStack_8 == 0) {
      (*(code *)0x8d510085)(iVar1);
      uStack_c = 0;
    }
    else {
      while ((iVar2 = (*(code *)0xd8182444)(iStack_8,auStack_28), iVar2 != 0 &&
             ((((iStack_24 == 2 || (iStack_24 == 3)) || (iStack_24 == 6)) || (iStack_24 == 5))))) {
        (*(code *)0x5cd96c24)(100);
      }
      if (iStack_24 == 1) {
        uStack_c = 1;
      }
      else if (iStack_24 == 7) {
        uStack_c = 2;
      }
      else if (iStack_24 == 4) {
        uStack_c = 3;
      }
      (*(code *)0x8d510085)(iStack_8);
      (*(code *)0x8d510085)(iVar1);
    }
  }
  return uStack_c;
}

