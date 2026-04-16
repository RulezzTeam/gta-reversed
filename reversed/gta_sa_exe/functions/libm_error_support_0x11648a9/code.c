/*
 * Decompiled function
 * Entry address: 0x11648a9
 * Signature: undefined ___libm_error_support(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x10000164, 4) | (global)
 * CALLEE: ? @ (unique, 0x1000016c, 4) | (global)
 * CALLEE: ? @ (unique, 0x1000015c, 4) | (global)
 * TYPE: undefined * * | undefined
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___libm_error_support
   
   Library: Visual Studio 2003 Release */

void ___libm_error_support(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,int param_4)

{
  int iVar1;
  undefined4 uStack_28;
  undefined **ppuStack_24;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uStack_8 = DAT_014cafb0;
  if (0xa1 < param_4) {
    if (param_4 < 0x3eb) {
      if (param_4 != 0x3ea) {
        if (param_4 == 0xa2) {
          uStack_28 = 4;
          goto LAB_01164a5b;
        }
        if (param_4 == 0xa6) {
          uStack_28 = 3;
          ppuStack_24 = (undefined **)s_exp10_01547218;
        }
        else {
          if (param_4 != 0xaa) {
            if (param_4 == 0xab) {
              ppuStack_24 = (undefined **)&DAT_01547220;
              goto LAB_01164af3;
            }
            if (param_4 == 1000) {
              ppuStack_24 = &PTR_LAB_015465e4;
            }
            else {
              if (param_4 != 0x3e9) {
                return;
              }
              ppuStack_24 = (undefined **)s_log10_015465dc;
            }
            goto LAB_01164ae9;
          }
          uStack_28 = 2;
          ppuStack_24 = (undefined **)&DAT_01547220;
        }
        goto LAB_01164a62;
      }
      ppuStack_24 = (undefined **)&DAT_015465ec;
    }
    else if (param_4 == 0x3eb) {
      ppuStack_24 = (undefined **)&DAT_015465ac;
    }
    else if (param_4 == 0x3ec) {
      ppuStack_24 = (undefined **)&DAT_01546588;
    }
    else if (param_4 == 0x3ed) {
      ppuStack_24 = (undefined **)s_floor_01546580;
    }
    else {
      if (param_4 == 0x3ee) goto LAB_01164ac1;
      if (param_4 != 0x3ef) {
        return;
      }
      ppuStack_24 = (undefined **)&DAT_01546570;
    }
LAB_01164ae9:
    *param_3 = *param_1;
    goto LAB_01164af3;
  }
  if (param_4 == 0xa1) {
    uStack_28 = 3;
LAB_01164a5b:
    ppuStack_24 = (undefined **)&DAT_01547210;
    goto LAB_01164a62;
  }
  if (param_4 < 0x19) {
    if (param_4 == 0x18) {
      uStack_28 = 3;
      goto LAB_01164953;
    }
    if (param_4 == 2) {
      uStack_28 = 2;
      ppuStack_24 = &PTR_LAB_015465e4;
    }
    else {
      if (param_4 == 3) {
        ppuStack_24 = &PTR_LAB_015465e4;
LAB_01164af3:
        uStack_20 = *param_1;
        uStack_28 = 1;
        uStack_18 = *param_2;
        uStack_10 = *param_3;
        iVar1 = (*(code *)PTR_FUN_014cb574)(&uStack_28);
        if (iVar1 == 0) {
          _DAT_014227e8 = 0x21;
        }
        goto LAB_01164b25;
      }
      if (param_4 == 8) {
        uStack_28 = 2;
        ppuStack_24 = (undefined **)s_log10_015465dc;
      }
      else {
        if (param_4 == 9) {
          ppuStack_24 = (undefined **)s_log10_015465dc;
          goto LAB_01164af3;
        }
        if (param_4 != 0xe) {
          if (param_4 != 0xf) {
            return;
          }
          ppuStack_24 = (undefined **)&DAT_015465ec;
          goto LAB_011649a0;
        }
        uStack_28 = 3;
        ppuStack_24 = (undefined **)&DAT_015465ec;
      }
    }
  }
  else {
    if (param_4 == 0x19) {
      ppuStack_24 = (undefined **)&DAT_015465e8;
LAB_011649a0:
      uStack_20 = *param_1;
      uStack_18 = *param_2;
      uStack_10 = *param_3;
      uStack_28 = 4;
      (*(code *)PTR_FUN_014cb574)(&uStack_28);
      goto LAB_01164b25;
    }
    if (param_4 == 0x1a) {
      *param_3 = 0x3ff0000000000000;
      return;
    }
    if (param_4 != 0x1b) {
      if (param_4 != 0x1c) {
        if (param_4 != 0x1d) {
          return;
        }
        ppuStack_24 = (undefined **)&DAT_015465e8;
        goto LAB_01164ae9;
      }
LAB_01164ac1:
      ppuStack_24 = (undefined **)&DAT_015465e8;
      goto LAB_01164af3;
    }
    uStack_28 = 2;
LAB_01164953:
    ppuStack_24 = (undefined **)&DAT_015465e8;
  }
LAB_01164a62:
  uStack_20 = *param_1;
  uStack_18 = *param_2;
  uStack_10 = *param_3;
  iVar1 = (*(code *)PTR_FUN_014cb574)(&uStack_28);
  if (iVar1 == 0) {
    _DAT_014227e8 = 0x22;
  }
LAB_01164b25:
  *param_3 = uStack_10;
  return;
}

