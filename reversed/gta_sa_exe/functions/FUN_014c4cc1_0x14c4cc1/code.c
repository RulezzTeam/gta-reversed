/*
 * Decompiled function
 * Entry address: 0x14c4cc1
 * Signature: undefined FUN_014c4cc1(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014c4530 @ 0x14c4530 | (global)
 * CALLEE: FUN_014c4054 @ 0x14c4054 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_014c4cc1(uint param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uStack_8;
  
  uVar1 = param_1;
  if (_DAT_10009c54 == 0) {
    if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b)) {
      uVar1 = param_1 + 0x20;
    }
  }
  else {
    uVar3 = 1;
    if ((int)param_1 < 0x100) {
      if (_DAT_10009724 < 2) {
        uVar2 = *(byte *)(_DAT_10009518 + param_1 * 2) & 1;
      }
      else {
        uVar2 = FUN_014c4530(param_1,1);
      }
      if (uVar2 == 0) {
        return uVar1;
      }
    }
    if ((*(byte *)(_DAT_10009518 + 1 + ((int)uVar1 >> 8 & 0xffU) * 2) & 0x80) == 0) {
      param_1 = CONCAT31((int3)(param_1 >> 8),(char)uVar1) & 0xffff00ff;
    }
    else {
      uVar2 = param_1 >> 0x10;
      param_1._0_2_ = CONCAT11((char)uVar1,(char)(uVar1 >> 8));
      param_1 = CONCAT22((short)uVar2,(undefined2)param_1) & 0xff00ffff;
      uVar3 = 2;
    }
    iVar4 = FUN_014c4054(_DAT_10009c54,0x100,&param_1,uVar3,&uStack_8,3,0,1);
    if (iVar4 != 0) {
      if (iVar4 == 1) {
        uVar1 = uStack_8 & 0xff;
      }
      else {
        uVar1 = uStack_8 & 0xffff;
      }
    }
  }
  return uVar1;
}

