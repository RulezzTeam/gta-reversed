/*
 * Decompiled function
 * Entry address: 0x1089240
 * Signature: undefined FUN_01089240(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x155797a, 4) | (global)
 * CALLEE: ? @ (ram, 0x155767e, 4) | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

int FUN_01089240(int param_1,int param_2,int param_3)

{
  uint uStack_c;
  int iStack_8;
  
  iStack_8 = 0;
  if (param_1 != 0) {
    while ((iStack_8 = (*DAT_0155797a)(param_1,param_3), iStack_8 != 0 &&
           (*(int *)(param_3 + 4) != param_2))) {
      uStack_c = *(uint *)(param_3 + 0x18) / 10;
      if (uStack_c < 1000) {
        uStack_c = 1000;
      }
      if (10000 < uStack_c) {
        uStack_c = 10000;
      }
      (*DAT_0155767e)(uStack_c);
    }
  }
  return iStack_8;
}

