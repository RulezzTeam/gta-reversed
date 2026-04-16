/*
 * Decompiled function
 * Entry address: 0x4cc1d0
 * Signature: undefined FUN_004cc1d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004cbde0 @ 0x4cbde0 | (global)
 * CALLEE: FUN_004cbe20 @ 0x4cbe20 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 */

uint FUN_004cc1d0(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = param_2 & 0xff00;
  switch(param_1) {
  case 0:
  case 4:
    if ((param_2 & 0xf00) == 0) {
      if ((param_2 & 0x2000) != 0) {
        iVar1 = FUN_004cbde0(0x29);
        if (iVar1 == 0) {
          uVar3 = param_2 & 0xdf00;
        }
        else if (DAT_00c9bf3c < '\0') {
          uVar3 = uVar3 | 0x500;
        }
        else {
          uVar3 = uVar3 | 0x600;
        }
        if ((uVar3 & 0x2000) != 0) {
          return uVar3;
        }
      }
      iVar1 = FUN_004cbde0(0x15);
      if (iVar1 != 0) {
        return uVar3 | 0x500;
      }
    }
    else {
      if ((param_2 & 0x4000) != 0) {
        uVar3 = param_2 & 0xbf00 | 0x2000;
      }
      if ((uVar3 & 0x2000) == 0) {
        uVar2 = uVar3 & 0xf00;
        if (uVar2 != 0x500) {
          if (uVar2 == 0x600) {
            iVar1 = FUN_004cbde0(0x16);
            if (iVar1 != 0) {
              return uVar3;
            }
            goto LAB_004cc351;
          }
          if (uVar2 != 0x300) {
            if (uVar2 != 0x400) {
              return uVar3;
            }
            iVar1 = FUN_004cbde0(0x32);
            if (iVar1 != 0) {
              return uVar3;
            }
            uVar3 = uVar3 & 0xfffffbff;
            iVar1 = FUN_004cbde0(0x16);
            if (iVar1 != 0) {
              return uVar3 | 0x16;
            }
            goto LAB_004cc4a0;
          }
          iVar1 = FUN_004cbde0(0x1a);
          if (iVar1 != 0) {
            return uVar3;
          }
          uVar3 = uVar3 & 0xfffffdff;
          goto LAB_004cc380;
        }
        iVar1 = FUN_004cbde0(0x15);
        if (iVar1 != 0) {
          return uVar3;
        }
      }
      else {
        iVar1 = FUN_004cbde0(0x29);
        if (iVar1 != 0) {
          if ((uVar3 & 0xf00) != 0x500) {
            return uVar3;
          }
          if (DAT_00c9bf3c < '\0') {
            return uVar3;
          }
        }
        uVar2 = uVar3 & 0xffffdfff;
        if ((uVar3 & 0xf00) == 0x600) {
          uVar3 = uVar2;
          if ((0x10 < DAT_00c9bef4) && (iVar1 = FUN_004cbde0(0x16), iVar1 != 0)) {
            return uVar2 | 0x600;
          }
LAB_004cc351:
          return uVar3 & 0xfffffbff | 0x200;
        }
        uVar3 = uVar2;
        if ((0x10 < DAT_00c9bef4) && (iVar1 = FUN_004cbde0(0x15), iVar1 != 0)) {
          return uVar2 | 0x500;
        }
      }
      uVar3 = uVar3 & 0xfffffaff;
    }
    iVar1 = FUN_004cbde0(0x1a);
    if (iVar1 != 0) {
      return uVar3 | 0x300;
    }
LAB_004cc380:
    return uVar3 | 0x100;
  case 1:
    if ((param_2 & 0xf00) == 0) {
      if (DAT_00c9befc == 0x10) {
        return 0x700;
      }
      if (DAT_00c9befc == 0x20) {
        uVar3 = 0x900;
      }
    }
    break;
  case 2:
    if ((param_2 & 0xf00) == 0) {
      return (uint)*(ushort *)((int)&DAT_00b4e7e0 + DAT_00c9c048 * 4 + 2);
    }
    break;
  case 5:
    uVar2 = param_2 & 0xf00;
    if (uVar2 == 0) {
      if ((DAT_00c9befc != 0x10) && (iVar1 = FUN_004cbe20(0x16), iVar1 != 0)) {
        return uVar3 | 0x600;
      }
LAB_004cc4a0:
      return uVar3 | 0x200;
    }
    if (DAT_00c9befc == 0x10) {
      if ((&DAT_0085c674)[(uVar3 >> 8 & 0xf) * 8] == ' ') {
        if (uVar2 == 0x500) {
          uVar3 = param_2 & 0xfb00 | 0x300;
        }
        else if (uVar2 == 0x600) {
          uVar3 = param_2 & 0xfb00 | 0x200;
        }
        else {
          uVar3 = 0x200;
        }
      }
      if (((uVar3 & 0xf00) == 0x300) && (iVar1 = FUN_004cbe20(0x1a), iVar1 == 0)) {
        uVar3 = uVar3 & 0xfffffdff | 0x100;
      }
      if (((uVar3 & 0xf00) == 0x100) && (iVar1 = FUN_004cbe20(0x19), iVar1 == 0)) {
        uVar3 = uVar3 & 0xfffffeff;
        goto LAB_004cc4a0;
      }
    }
    else {
      if ((&DAT_0085c674)[(uVar3 >> 8 & 0xf) * 8] == '\x10') {
        if (uVar2 == 0x300) {
          uVar3 = param_2 & 0xfd00 | 0x500;
        }
        else if (uVar2 == 0x100) {
          uVar3 = uVar3 | 0x500;
        }
        else if (uVar2 == 0x200) {
          uVar3 = uVar3 | 0x600;
        }
        else {
          uVar3 = 0x600;
        }
      }
      if (((uVar3 & 0xf00) == 0x500) && (iVar1 = FUN_004cbe20(0x15), iVar1 == 0)) {
        return uVar3 & 0xfffffeff | 0x600;
      }
    }
  }
  return uVar3;
}

