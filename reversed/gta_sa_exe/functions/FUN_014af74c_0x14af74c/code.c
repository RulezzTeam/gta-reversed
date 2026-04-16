/*
 * Decompiled function
 * Entry address: 0x14af74c
 * Signature: undefined FUN_014af74c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0xd8182444, 4) | (global)
 * CALLEE: ? @ (const, 0x5cd96c24, 4) | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

int FUN_014af74c(int param_1,int param_2,int param_3)

{
  uint uStack_c;
  int iStack_8;
  
  iStack_8 = 0;
  if (param_1 != 0) {
    while ((iStack_8 = (*(code *)0xd8182444)(param_1,param_3), iStack_8 != 0 &&
           (*(int *)(param_3 + 4) != param_2))) {
      uStack_c = *(uint *)(param_3 + 0x18) / 10;
      if (uStack_c < 1000) {
        uStack_c = 1000;
      }
      if (10000 < uStack_c) {
        uStack_c = 10000;
      }
      (*(code *)0x5cd96c24)(uStack_c);
    }
  }
  return iStack_8;
}

