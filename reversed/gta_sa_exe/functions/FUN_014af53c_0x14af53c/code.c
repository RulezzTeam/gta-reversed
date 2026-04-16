/*
 * Decompiled function
 * Entry address: 0x14af53c
 * Signature: undefined FUN_014af53c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memset @ 0x14b025c | (global)
 * CALLEE: FUN_014af8bc @ 0x14af8bc | (global)
 * CALLEE: ? @ (const, 0x84249cd9, 4) | (global)
 * CALLEE: ? @ (const, 0x5140244c, 4) | (global)
 * CALLEE: ? @ (const, 0x244e8d00, 4) | (global)
 * CALLEE: ? @ (const, 0x249cd900, 4) | (global)
 * CALLEE: ? @ (const, 0x6075c084, 4) | (global)
 * CALLEE: FUN_014af74c @ 0x14af74c | (global)
 * CALLEE: ? @ (const, 0xdb000000, 4) | (global)
 * CALLEE: ? @ (const, 0x8d510085, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 */

uint FUN_014af53c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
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
  FUN_014af8bc(param_1,0);
  uStack_10 = 0;
  iStack_8 = 0;
  iStack_c = 0;
  iStack_8 = (*(code *)0x84249cd9)(0,0,0xf003f);
  if (iStack_8 == 0) {
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = 1;
      uVar2 = (*(code *)0x244e8d00)();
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
    iStack_c = (*(code *)0x5140244c)
                         (iStack_8,param_1,param_2,0xf01ff,1,uStack_14,1,param_3,0,0,0,0,0);
    if ((iStack_c == 0) &&
       ((iVar1 = (*(code *)0x244e8d00)(), iVar1 == 0x431 ||
        (iVar1 = (*(code *)0x244e8d00)(), iVar1 == 0x430)))) {
      iStack_c = (*(code *)0x249cd900)(iStack_8,param_1,0xf01ff);
    }
    if (iStack_c == 0) {
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = 2;
        uVar2 = (*(code *)0x244e8d00)();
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
      uStack_10 = (*(code *)0x6075c084)(iStack_c,0,0);
      if (uStack_10 == 0) {
        iVar1 = (*(code *)0x244e8d00)();
        uStack_10 = (uint)(iVar1 == 0x420);
        if ((uStack_10 == 0) && (param_5 != (undefined4 *)0x0)) {
          *param_5 = 3;
          uVar2 = (*(code *)0x244e8d00)();
          param_5[1] = uVar2;
        }
      }
      else {
        uStack_10 = FUN_014af74c(iStack_c,4,&uStack_30);
        if ((uStack_10 == 0) && (param_5 != (undefined4 *)0x0)) {
          *param_5 = 4;
          uVar2 = (*(code *)0x244e8d00)();
          param_5[1] = uVar2;
        }
      }
      if (uStack_10 == 0) {
        (*(code *)0xdb000000)(iStack_c);
        if (iStack_c != 0) {
          (*(code *)0x8d510085)(iStack_c);
        }
        return 0;
      }
    }
    (*(code *)0x8d510085)(iStack_8);
  }
  if (iStack_c != 0) {
    (*(code *)0x8d510085)(iStack_c);
  }
  return uStack_10;
}

