/*
 * Decompiled function
 * Entry address: 0x114d090
 * Signature: undefined FUN_0114d090(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x155797e, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557986, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557992, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557976, 4) | (global)
 * CALLEE: ? @ (ram, 0x155767e, 4) | (global)
 * CALLEE: ? @ (ram, 0x155797a, 4) | (global)
 * CALLEE: ? @ (ram, 0x155798e, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0114d090(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_24 [4];
  int iStack_20;
  int iStack_8;
  
  iVar1 = (*DAT_0155797e)(0,0,0xf003f);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iStack_8 = (*DAT_01557986)(iVar1,s_UserAccess7_015453e0,0xf01ff);
    if (iStack_8 == 0) {
      (*DAT_01557992)(iVar1);
      uVar2 = 0;
    }
    else {
      iVar3 = (*DAT_01557976)(iStack_8,1,auStack_24);
      if (iVar3 != 0) {
        (*DAT_0155767e)(100);
        while ((iVar3 = (*DAT_0155797a)(iStack_8,auStack_24), iVar3 != 0 && (iStack_20 == 3))) {
          (*DAT_0155767e)(100);
        }
        if (iStack_20 != 1) {
          (*DAT_01557992)(iStack_8);
          (*DAT_01557992)(iVar1);
          return 0;
        }
      }
      iVar3 = (*DAT_0155798e)(iStack_8);
      if (iVar3 == 0) {
        (*DAT_01557992)(iStack_8);
        (*DAT_01557992)(iVar1);
        uVar2 = 0;
      }
      else {
        (*DAT_01557992)(iStack_8);
        (*DAT_01557992)(iVar1);
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}

