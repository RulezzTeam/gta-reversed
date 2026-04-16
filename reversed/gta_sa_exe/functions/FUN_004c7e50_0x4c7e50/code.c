/*
 * Decompiled function
 * Entry address: 0x4c7e50
 * Signature: undefined FUN_004c7e50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: int[6] | int[6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004c7e50(uint param_1,int param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int aiStack_18 [6];
  
  iVar1 = 0;
  uVar2 = param_1 >> 0xc & 0xf;
  aiStack_18[0] = 0;
  aiStack_18[1] = 1;
  aiStack_18[2] = 2;
  aiStack_18[3] = 3;
  aiStack_18[4] = 4;
  aiStack_18[5] = 5;
  if ((uVar2 != 0) &&
     ((((uVar2 != 2 || (_DAT_00c81320 == 0x10)) || (_DAT_00c8131c == 0x10)) ||
      ((_DAT_00c81320 == 8 || (_DAT_00c8131c == 8)))))) {
    if (uVar2 == 4) {
      return 0;
    }
    if ((param_1 & 0xf) != 0xf) {
      aiStack_18[param_1 & 0xf] = 0xf;
    }
    uVar2 = param_1 >> 4 & 0xf;
    if (uVar2 != 0xf) {
      aiStack_18[uVar2] = 0xf;
    }
    uVar2 = param_1 >> 8 & 0xf;
    if (uVar2 != 0xf) {
      aiStack_18[uVar2] = 0xf;
    }
  }
  if ((param_1 >> 0x1c != 0) &&
     (((param_1 >> 0x1c != 2 || (_DAT_00c81320 == 0x10)) ||
      ((_DAT_00c8131c == 0x10 || ((_DAT_00c81320 == 8 || (_DAT_00c8131c == 8)))))))) {
    uVar2 = param_1 >> 0x10 & 0xf;
    if (uVar2 != 0xf) {
      aiStack_18[uVar2] = 0xf;
    }
    uVar2 = param_1 >> 0x14 & 0xf;
    if (uVar2 != 0xf) {
      aiStack_18[uVar2] = 0xf;
    }
    uVar2 = param_1 >> 0x18 & 0xf;
    if (uVar2 != 0xf) {
      aiStack_18[uVar2] = 0xf;
    }
  }
  iVar3 = 0;
  if (0 < param_2) {
    do {
      if (aiStack_18[iVar3] != 0xf) {
        *param_3 = iVar3;
        param_3 = param_3 + 1;
        iVar1 = iVar1 + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_2);
  }
  return iVar1;
}

