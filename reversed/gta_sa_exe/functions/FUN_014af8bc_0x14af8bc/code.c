/*
 * Decompiled function
 * Entry address: 0x14af8bc
 * Signature: undefined FUN_014af8bc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memset @ 0x14b025c | (global)
 * CALLEE: ? @ (const, 0x84249cd9, 4) | (global)
 * CALLEE: ? @ (const, 0x249cd900, 4) | (global)
 * CALLEE: ? @ (const, 0x244e8d00, 4) | (global)
 * CALLEE: ? @ (const, 0x8d510085, 4) | (global)
 * CALLEE: ? @ (const, 0xd8182444, 4) | (global)
 * CALLEE: ? @ (const, 0x858b880d, 4) | (global)
 * CALLEE: ? @ (const, 0x5cd96c24, 4) | (global)
 * CALLEE: ? @ (const, 0xdb000000, 4) | (global)
 * CALLEE: FUN_014afe2c @ 0x14afe2c | (global)
 * CALLEE: FUN_014afedc @ 0x14afedc | (global)
 * CALLEE: ? @ (const, 0x24548d51, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_014af8bc(undefined4 param_1,undefined4 *param_2)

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
  iStack_8 = (*(code *)0x84249cd9)(0,0,0xf003f);
  iStack_c = 0;
  if (iStack_8 == 0) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 1;
      uVar1 = (*(code *)0x244e8d00)();
      param_2[1] = uVar1;
    }
    uVar1 = 0;
  }
  else {
    iStack_c = (*(code *)0x249cd900)(iStack_8,param_1,0xf01ff);
    if (iStack_c == 0) {
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = 2;
        uVar1 = (*(code *)0x244e8d00)();
        param_2[1] = uVar1;
      }
      (*(code *)0x8d510085)(iStack_8);
      uVar1 = 0;
    }
    else {
      iVar2 = (*(code *)0xd8182444)(iStack_c,auStack_2c);
      if (iVar2 == 0) {
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = 5;
          uVar1 = (*(code *)0x244e8d00)();
          param_2[1] = uVar1;
        }
        (*(code *)0x8d510085)(iStack_c);
        (*(code *)0x8d510085)(iStack_8);
        uVar1 = 0;
      }
      else {
        if (iStack_28 != 1) {
          iVar2 = (*(code *)0x858b880d)(iStack_c,1,auStack_2c);
          if (iVar2 == 0) {
            if (param_2 != (undefined4 *)0x0) {
              *param_2 = 6;
              uVar1 = (*(code *)0x244e8d00)();
              param_2[1] = uVar1;
            }
            (*(code *)0x8d510085)(iStack_c);
            (*(code *)0x8d510085)(iStack_8);
            return 0;
          }
          (*(code *)0x5cd96c24)(100);
          while ((iVar2 = (*(code *)0xd8182444)(iStack_c,auStack_2c), iVar2 != 0 && (iStack_28 == 3)
                 )) {
            (*(code *)0x5cd96c24)(100);
          }
          (*(code *)0x5cd96c24)(5000);
          if (iStack_28 != 1) {
            if (param_2 != (undefined4 *)0x0) {
              *param_2 = 7;
              uVar1 = (*(code *)0x244e8d00)();
              param_2[1] = uVar1;
            }
            (*(code *)0x8d510085)(iStack_c);
            (*(code *)0x8d510085)(iStack_8);
            return 0;
          }
        }
        iVar2 = (*(code *)0xdb000000)(iStack_c);
        if (iVar2 == 0) {
          if (param_2 != (undefined4 *)0x0) {
            *param_2 = 8;
            uVar1 = (*(code *)0x244e8d00)();
            param_2[1] = uVar1;
          }
          (*(code *)0x8d510085)(iStack_c);
          (*(code *)0x8d510085)(iStack_8);
          uVar1 = 0;
        }
        else {
          (*(code *)0x8d510085)(iStack_c);
          (*(code *)0x8d510085)(iStack_8);
          FUN_014afe2c(param_1);
          FUN_014afedc(param_1,auStack_42c,0x400);
          (*(code *)0x24548d51)(auStack_42c);
          uVar1 = 1;
        }
      }
    }
  }
  return uVar1;
}

