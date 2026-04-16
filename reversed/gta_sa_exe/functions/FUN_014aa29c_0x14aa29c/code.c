/*
 * Decompiled function
 * Entry address: 0x14aa29c
 * Signature: undefined FUN_014aa29c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014ab9ec @ 0x14ab9ec | (global)
 * CALLEE: FUN_014aa40c @ 0x14aa40c | (global)
 * CALLEE: FUN_014af3fc @ 0x14af3fc | (global)
 * CALLEE: FUN_014aba3c @ 0x14aba3c | (global)
 * CALLEE: CreateIndirect @ 0x14abb5c | CDialog
 * CALLEE: CreateIndirect @ 0x14abb8c | CDialog
 * CALLEE: FUN_014af4cc @ 0x14af4cc | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: DLGTEMPLATE * | DLGTEMPLATE
 * TYPE: CWnd * | CWnd
 */

undefined4
FUN_014aa29c(int param_1,undefined4 param_2,int param_3,DLGTEMPLATE *param_4,CWnd *param_5,
            DLGTEMPLATE *param_6,uint *param_7)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uStack_34;
  CDialog aCStack_1c [12];
  void *pvStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  uStack_c = 0x415af8;
  pvStack_10 = ExceptionList;
  if (param_3 == 8) {
    if ((uint)param_5 % 8 == 0) {
      uStack_34 = (uint)param_5 >> 3;
    }
    else {
      uStack_34 = ((uint)param_5 >> 3) + 1;
    }
    if (*param_7 < uStack_34 << 3) {
      uVar1 = 3;
    }
    else {
      ExceptionList = &pvStack_10;
      FUN_014ab9ec();
      uStack_8 = 0;
      FUN_014aa40c(param_2);
      if (param_1 == 1) {
        iVar2 = FUN_014af3fc(param_4,param_5,param_6,param_7,8,4);
        if (iVar2 != 0) {
          uStack_8 = 0xffffffff;
          FUN_014aba3c();
          ExceptionList = pvStack_10;
          return 8;
        }
        CDialog::CreateIndirect(aCStack_1c,param_6,(CWnd *)*param_7,param_6);
      }
      else if (param_1 == 2) {
        CDialog::CreateIndirect(aCStack_1c,param_4,param_5,param_6);
        uVar3 = FUN_014af4cc(param_6,param_5);
        if (uVar3 < 4) {
          uStack_8 = 0xffffffff;
          FUN_014aba3c();
          ExceptionList = pvStack_10;
          return 8;
        }
        *param_7 = (int)param_5 - uVar3;
      }
      uStack_8 = 0xffffffff;
      FUN_014aba3c();
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 3;
  }
  ExceptionList = pvStack_10;
  return uVar1;
}

