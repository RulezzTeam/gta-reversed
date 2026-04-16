/*
 * Decompiled function
 * Entry address: 0x108a570
 * Signature: undefined FUN_0108a570(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0108b520 @ 0x108b520 | (global)
 * CALLEE: FUN_00e3c670 @ 0xe3c670 | (global)
 * CALLEE: FUN_0108ada0 @ 0x108ada0 | (global)
 * CALLEE: FUN_0108b570 @ 0x108b570 | (global)
 * CALLEE: CreateIndirect @ 0x108b690 | CDialog
 * CALLEE: CreateIndirect @ 0x108b6c0 | CDialog
 * CALLEE: FUN_0108ae70 @ 0x108ae70 | (global)
 * TYPE: DLGTEMPLATE * | DLGTEMPLATE
 * TYPE: CWnd * | CWnd
 * TYPE: undefined4 | undefined4
 * TYPE: uint * | uint
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4
FUN_0108a570(int param_1,undefined4 param_2,int param_3,DLGTEMPLATE *param_4,CWnd *param_5,
            DLGTEMPLATE *param_6,uint *param_7)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uStack_34;
  CDialog aCStack_1c [12];
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012c1698;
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
      FUN_0108b520();
      uStack_8 = 0;
      FUN_00e3c670(param_2);
      if (param_1 == 1) {
        iVar2 = FUN_0108ada0(param_4,param_5,param_6,param_7,8,4);
        if (iVar2 != 0) {
          uStack_8 = 0xffffffff;
          FUN_0108b570();
          ExceptionList = pvStack_10;
          return 8;
        }
        CDialog::CreateIndirect(aCStack_1c,param_6,(CWnd *)*param_7,param_6);
      }
      else if (param_1 == 2) {
        CDialog::CreateIndirect(aCStack_1c,param_4,param_5,param_6);
        uVar3 = FUN_0108ae70(param_6,param_5);
        if (uVar3 < 4) {
          uStack_8 = 0xffffffff;
          FUN_0108b570();
          ExceptionList = pvStack_10;
          return 8;
        }
        *param_7 = (int)param_5 - uVar3;
      }
      uStack_8 = 0xffffffff;
      FUN_0108b570();
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 3;
  }
  ExceptionList = pvStack_10;
  return uVar1;
}

