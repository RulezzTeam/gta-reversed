/*
 * Decompiled function
 * Entry address: 0x1089030
 * Signature: undefined FUN_01089030(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: FUN_010893b0 @ 0x10893b0 | (global)
 * CALLEE: ? @ (ram, 0x155797e, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557982, 4) | (global)
 * CALLEE: ? @ (ram, 0x155764e, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557986, 4) | (global)
 * CALLEE: ? @ (ram, 0x155798a, 4) | (global)
 * CALLEE: FUN_01089240 @ 0x1089240 | (global)
 * CALLEE: ? @ (ram, 0x155798e, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557992, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_01089030(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  int iStack_c;
  int iStack_8;
  
  if (param_5 != (undefined4 *)0x0) {
    _memset(param_5,0,8);
  }
  FUN_010893b0(param_1,0);
  uStack_10 = 0;
  iStack_8 = 0;
  iStack_c = 0;
  iStack_8 = (*DAT_0155797e)(0,0,0xf003f);
  if (iStack_8 == 0) {
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = 1;
      uVar2 = (*DAT_0155764e)();
      param_5[1] = uVar2;
    }
  }
  else {
    if (param_4 == 0) {
      uStack_14 = 3;
    }
    else {
      uStack_14 = 1;
    }
    iStack_c = (*DAT_01557982)(iStack_8,param_1,param_2,0xf01ff,1,uStack_14,1,param_3,0,0,0,0,0);
    if ((iStack_c == 0) &&
       ((iVar1 = (*DAT_0155764e)(), iVar1 == 0x431 || (iVar1 = (*DAT_0155764e)(), iVar1 == 0x430))))
    {
      iStack_c = (*DAT_01557986)(iStack_8,param_1,0xf01ff);
    }
    if (iStack_c == 0) {
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = 2;
        uVar2 = (*DAT_0155764e)();
        param_5[1] = uVar2;
      }
    }
    else {
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      uStack_18 = 0;
      uStack_10 = (*DAT_0155798a)(iStack_c,0,0);
      if (uStack_10 == 0) {
        iVar1 = (*DAT_0155764e)();
        uStack_10 = (uint)(iVar1 == 0x420);
        if ((uStack_10 == 0) && (param_5 != (undefined4 *)0x0)) {
          *param_5 = 3;
          uVar2 = (*DAT_0155764e)();
          param_5[1] = uVar2;
        }
      }
      else {
        uStack_10 = FUN_01089240(iStack_c,4,&uStack_30);
        if ((uStack_10 == 0) && (param_5 != (undefined4 *)0x0)) {
          *param_5 = 4;
          uVar2 = (*DAT_0155764e)();
          param_5[1] = uVar2;
        }
      }
      if (uStack_10 == 0) {
        (*DAT_0155798e)(iStack_c);
        if (iStack_c != 0) {
          (*DAT_01557992)(iStack_c);
        }
        return 0;
      }
    }
    (*DAT_01557992)(iStack_8);
  }
  if (iStack_c != 0) {
    (*DAT_01557992)(iStack_c);
  }
  return uStack_10;
}

