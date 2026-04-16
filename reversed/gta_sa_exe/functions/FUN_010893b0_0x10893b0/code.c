/*
 * Decompiled function
 * Entry address: 0x10893b0
 * Signature: undefined FUN_010893b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: ? @ (ram, 0x155797e, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557986, 4) | (global)
 * CALLEE: ? @ (ram, 0x155764e, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557992, 4) | (global)
 * CALLEE: ? @ (ram, 0x155797a, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557976, 4) | (global)
 * CALLEE: ? @ (ram, 0x155767e, 4) | (global)
 * CALLEE: ? @ (ram, 0x155798e, 4) | (global)
 * CALLEE: FUN_01089920 @ 0x1089920 | (global)
 * CALLEE: FUN_010899d0 @ 0x10899d0 | (global)
 * CALLEE: ? @ (ram, 0x15576b2, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_010893b0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_42c [1024];
  undefined1 auStack_2c [4];
  int iStack_28;
  undefined4 uStack_10;
  int iStack_c;
  int iStack_8;
  
  uStack_10 = 0;
  if (param_2 != (undefined4 *)0x0) {
    _memset(param_2,0,8);
  }
  iStack_8 = (*DAT_0155797e)(0,0,0xf003f);
  iStack_c = 0;
  if (iStack_8 == 0) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 1;
      uVar1 = (*DAT_0155764e)();
      param_2[1] = uVar1;
    }
    uVar1 = 0;
  }
  else {
    iStack_c = (*DAT_01557986)(iStack_8,param_1,0xf01ff);
    if (iStack_c == 0) {
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = 2;
        uVar1 = (*DAT_0155764e)();
        param_2[1] = uVar1;
      }
      (*DAT_01557992)(iStack_8);
      uVar1 = 0;
    }
    else {
      iVar2 = (*DAT_0155797a)(iStack_c,auStack_2c);
      if (iVar2 == 0) {
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = 5;
          uVar1 = (*DAT_0155764e)();
          param_2[1] = uVar1;
        }
        (*DAT_01557992)(iStack_c);
        (*DAT_01557992)(iStack_8);
        uVar1 = 0;
      }
      else {
        if (iStack_28 != 1) {
          iVar2 = (*DAT_01557976)(iStack_c,1,auStack_2c);
          if (iVar2 == 0) {
            if (param_2 != (undefined4 *)0x0) {
              *param_2 = 6;
              uVar1 = (*DAT_0155764e)();
              param_2[1] = uVar1;
            }
            (*DAT_01557992)(iStack_c);
            (*DAT_01557992)(iStack_8);
            return 0;
          }
          (*DAT_0155767e)(100);
          while ((iVar2 = (*DAT_0155797a)(iStack_c,auStack_2c), iVar2 != 0 && (iStack_28 == 3))) {
            (*DAT_0155767e)(100);
          }
          (*DAT_0155767e)(5000);
          if (iStack_28 != 1) {
            if (param_2 != (undefined4 *)0x0) {
              *param_2 = 7;
              uVar1 = (*DAT_0155764e)();
              param_2[1] = uVar1;
            }
            (*DAT_01557992)(iStack_c);
            (*DAT_01557992)(iStack_8);
            return 0;
          }
        }
        iVar2 = (*DAT_0155798e)(iStack_c);
        if (iVar2 == 0) {
          if (param_2 != (undefined4 *)0x0) {
            *param_2 = 8;
            uVar1 = (*DAT_0155764e)();
            param_2[1] = uVar1;
          }
          (*DAT_01557992)(iStack_c);
          (*DAT_01557992)(iStack_8);
          uVar1 = 0;
        }
        else {
          (*DAT_01557992)(iStack_c);
          (*DAT_01557992)(iStack_8);
          FUN_01089920(param_1);
          FUN_010899d0(param_1,auStack_42c,0x400);
          (*DAT_015576b2)(auStack_42c);
          uVar1 = 1;
        }
      }
    }
  }
  return uVar1;
}

