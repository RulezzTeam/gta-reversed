/*
 * Decompiled function
 * Entry address: 0x82872c
 * Signature: undefined FUN_0082872c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x10000166, 4) | (global)
 * CALLEE: ? @ (unique, 0x1000016e, 4) | (global)
 * CALLEE: FUN_0082b181 @ 0x82b181 | (global)
 * CALLEE: ? @ (unique, 0x1000015a, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined8 * | undefined8
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined * * | undefined
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0082872c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint unaff_retaddr;
  undefined4 uStack_28;
  undefined **ppuStack_24;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  uint uStack_8;
  
  uStack_8 = DAT_008e31bc ^ unaff_retaddr;
  if (0xa1 < param_4) {
    if (param_4 < 0x3eb) {
      if (param_4 != 0x3ea) {
        if (param_4 == 0xa2) {
          uStack_28 = 4;
          goto LAB_008288e1;
        }
        if (param_4 == 0xa6) {
          uStack_28 = 3;
          ppuStack_24 = (undefined **)0x888468;
        }
        else {
          if (param_4 != 0xaa) {
            if (param_4 == 0xab) {
              ppuStack_24 = (undefined **)&DAT_0087e760;
              goto LAB_0082897a;
            }
            if (param_4 == 1000) {
              ppuStack_24 = &PTR_LAB_00879ca0;
            }
            else {
              if (param_4 != 0x3e9) {
                return;
              }
              ppuStack_24 = (undefined **)0x87e768;
            }
            goto LAB_00828970;
          }
          uStack_28 = 2;
          ppuStack_24 = (undefined **)&DAT_0087e760;
        }
        goto LAB_008288e8;
      }
      ppuStack_24 = (undefined **)&DAT_00879ca4;
    }
    else if (param_4 == 0x3eb) {
      ppuStack_24 = (undefined **)&DAT_0087e844;
    }
    else if (param_4 == 0x3ec) {
      ppuStack_24 = (undefined **)&DAT_0087e830;
    }
    else if (param_4 == 0x3ed) {
      ppuStack_24 = (undefined **)0x87e7c4;
    }
    else {
      if (param_4 == 0x3ee) goto LAB_00828948;
      if (param_4 != 0x3ef) {
        return;
      }
      ppuStack_24 = (undefined **)&DAT_0087e758;
    }
LAB_00828970:
    *param_3 = *param_1;
    goto LAB_0082897a;
  }
  if (param_4 == 0xa1) {
    uStack_28 = 3;
LAB_008288e1:
    ppuStack_24 = (undefined **)&DAT_0087e7e0;
    goto LAB_008288e8;
  }
  if (param_4 < 0x19) {
    if (param_4 == 0x18) {
      uStack_28 = 3;
      goto LAB_008287d9;
    }
    if (param_4 == 2) {
      uStack_28 = 2;
      ppuStack_24 = &PTR_LAB_00879ca0;
    }
    else {
      if (param_4 == 3) {
        ppuStack_24 = &PTR_LAB_00879ca0;
LAB_0082897a:
        uStack_20 = *param_1;
        uStack_28 = 1;
        uStack_18 = *param_2;
        uStack_10 = *param_3;
        iVar1 = (*(code *)PTR_FUN_008e3128)(&uStack_28);
        if (iVar1 == 0) {
          puVar2 = (undefined4 *)FUN_0082b181();
          *puVar2 = 0x21;
        }
        goto LAB_008289ad;
      }
      if (param_4 == 8) {
        uStack_28 = 2;
        ppuStack_24 = (undefined **)0x87e768;
      }
      else {
        if (param_4 == 9) {
          ppuStack_24 = (undefined **)0x87e768;
          goto LAB_0082897a;
        }
        if (param_4 != 0xe) {
          if (param_4 != 0xf) {
            return;
          }
          ppuStack_24 = (undefined **)&DAT_00879ca4;
          goto LAB_00828826;
        }
        uStack_28 = 3;
        ppuStack_24 = (undefined **)&DAT_00879ca4;
      }
    }
  }
  else {
    if (param_4 == 0x19) {
      ppuStack_24 = (undefined **)&DAT_00879c34;
LAB_00828826:
      uStack_20 = *param_1;
      uStack_18 = *param_2;
      uStack_10 = *param_3;
      uStack_28 = 4;
      (*(code *)PTR_FUN_008e3128)(&uStack_28);
      goto LAB_008289ad;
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
        ppuStack_24 = (undefined **)&DAT_00879c34;
        goto LAB_00828970;
      }
LAB_00828948:
      ppuStack_24 = (undefined **)&DAT_00879c34;
      goto LAB_0082897a;
    }
    uStack_28 = 2;
LAB_008287d9:
    ppuStack_24 = (undefined **)&DAT_00879c34;
  }
LAB_008288e8:
  uStack_20 = *param_1;
  uStack_18 = *param_2;
  uStack_10 = *param_3;
  iVar1 = (*(code *)PTR_FUN_008e3128)(&uStack_28);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)FUN_0082b181();
    *puVar2 = 0x22;
  }
LAB_008289ad:
  *param_3 = uStack_10;
  return;
}

