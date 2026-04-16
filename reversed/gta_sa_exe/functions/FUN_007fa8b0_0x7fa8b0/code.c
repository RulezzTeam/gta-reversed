/*
 * Decompiled function
 * Entry address: 0x7fa8b0
 * Signature: undefined FUN_007fa8b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 */

undefined4 FUN_007fa8b0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  if ((((iVar1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) &&
     (param_1[3] == param_2[3])) {
    if (iVar1 == 1) {
      if (((param_1[0xd] == param_2[0xd]) && (param_1[0xe] == param_2[0xe])) &&
         ((param_1[0xf] == param_2[0xf] && (param_1[0x13] == param_2[0x13])))) {
        return 1;
      }
    }
    else {
      if (iVar1 == 2) {
        if (param_1[0xd] != param_2[0xd]) {
          return 0;
        }
        if (param_1[0xe] != param_2[0xe]) {
          return 0;
        }
        if (param_1[0xf] != param_2[0xf]) {
          return 0;
        }
        if (param_1[0x10] != param_2[0x10]) {
          return 0;
        }
        if (param_1[0x11] != param_2[0x11]) {
          return 0;
        }
        if (param_1[0x12] != param_2[0x12]) {
          return 0;
        }
        if (param_1[0x13] != param_2[0x13]) {
          return 0;
        }
        if (param_1[0x18] != param_2[0x18]) {
          return 0;
        }
        iVar1 = param_1[0x19];
        iVar2 = param_2[0x19];
      }
      else {
        if (iVar1 != 3) {
          return 1;
        }
        if (param_1[0x10] != param_2[0x10]) {
          return 0;
        }
        if (param_1[0x11] != param_2[0x11]) {
          return 0;
        }
        iVar1 = param_1[0x12];
        iVar2 = param_2[0x12];
      }
      if (iVar1 == iVar2) {
        return 1;
      }
    }
  }
  return 0;
}

