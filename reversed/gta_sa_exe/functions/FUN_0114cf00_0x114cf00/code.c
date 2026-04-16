/*
 * Decompiled function
 * Entry address: 0x114cf00
 * Signature: undefined FUN_0114cf00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x155797e, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557986, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557992, 4) | (global)
 * CALLEE: ? @ (ram, 0x155797a, 4) | (global)
 * CALLEE: ? @ (ram, 0x155767e, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_0114cf00(void)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_28 [4];
  int iStack_24;
  undefined4 uStack_c;
  int iStack_8;
  
  uStack_c = 0;
  iVar1 = (*DAT_0155797e)(0,0,0xf003f);
  if (iVar1 == 0) {
    uStack_c = 0;
  }
  else {
    iStack_8 = (*DAT_01557986)(iVar1,s_UserAccess7_015453d4,0xf01ff);
    if (iStack_8 == 0) {
      (*DAT_01557992)(iVar1);
      uStack_c = 0;
    }
    else {
      while ((iVar2 = (*DAT_0155797a)(iStack_8,auStack_28), iVar2 != 0 &&
             ((((iStack_24 == 2 || (iStack_24 == 3)) || (iStack_24 == 6)) || (iStack_24 == 5))))) {
        (*DAT_0155767e)(100);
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
      (*DAT_01557992)(iStack_8);
      (*DAT_01557992)(iVar1);
    }
  }
  return uStack_c;
}

