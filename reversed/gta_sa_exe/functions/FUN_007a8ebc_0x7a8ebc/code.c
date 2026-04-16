/*
 * Decompiled function
 * Entry address: 0x7a8ebc
 * Signature: undefined FUN_007a8ebc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: uint * | uint
 * TYPE: int | int
 */

undefined4 FUN_007a8ebc(int param_1,uint *param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x50);
  *param_2 = (uint)*(ushort *)(param_1 + 0x52);
  uVar1 = uVar1 & 0xffff;
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  if (uVar1 == 1) {
    if (*param_2 != 0) {
      return 0x80004005;
    }
    *param_3 = 4;
    *param_2 = 0;
    return 0;
  }
  if (uVar1 == 5) {
    if (*param_2 != 0) {
      return 0x80004005;
    }
    *param_3 = 4;
    *param_2 = 2;
  }
  else {
    if (uVar1 != 0xc) {
      if (uVar1 == 0xb) {
        if (1 < *param_2) {
          return 0x80004005;
        }
        *param_3 = 5;
        return 0;
      }
      if (uVar1 == 6) {
        if (*param_2 < 8) {
          *param_3 = 6;
          return 0;
        }
        return 0x80004005;
      }
      if (uVar1 != 0xffff) {
        return 0x80004005;
      }
      *param_3 = 0;
      return 0;
    }
    if (*param_2 != 0) {
      return 0x80004005;
    }
    *param_3 = 4;
    *param_2 = 1;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 1;
  }
  return 0;
}

