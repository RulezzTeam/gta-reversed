/*
 * Decompiled function
 * Entry address: 0x114d190
 * Signature: undefined FUN_0114d190(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x155797e, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557982, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557992, 4) | (global)
 * CALLEE: ? @ (ram, 0x155798a, 4) | (global)
 * CALLEE: ? @ (ram, 0x155797a, 4) | (global)
 * CALLEE: ? @ (ram, 0x155767e, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_0114d190(undefined4 param_1)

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
    iStack_8 = (*DAT_01557982)(iVar1,s_UserAccess7_01545414,
                               s_SecuROM_User_Access_Service__V7__015453f0,0xf01ff,0x10,2,1,param_1,
                               0,0,&DAT_015453ec,0,0);
    if (iStack_8 == 0) {
      (*DAT_01557992)(iVar1);
      uVar2 = 0;
    }
    else {
      iVar3 = (*DAT_0155798a)(iStack_8,0,0);
      if (iVar3 == 0) {
        (*DAT_01557992)(iStack_8);
        (*DAT_01557992)(iVar1);
        uVar2 = 0;
      }
      else {
        while ((iVar3 = (*DAT_0155797a)(iStack_8,auStack_24), iVar3 != 0 && (iStack_20 == 2))) {
          (*DAT_0155767e)(100);
        }
        if (iStack_20 == 4) {
          (*DAT_01557992)(iStack_8);
          (*DAT_01557992)(iVar1);
          uVar2 = 1;
        }
        else {
          (*DAT_01557992)(iStack_8);
          (*DAT_01557992)(iVar1);
          uVar2 = 0;
        }
      }
    }
  }
  return uVar2;
}

