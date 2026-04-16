/*
 * Decompiled function
 * Entry address: 0x14c4464
 * Signature: undefined FUN_014c4464(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014c4530 @ 0x14c4530 | (global)
 * CALLEE: FUN_014c4054 @ 0x14c4054 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_014c4464(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uStack_8;
  
  uVar1 = param_1;
  if (_DAT_10009c54 == 0) {
    if ((0x60 < (int)param_1) && ((int)param_1 < 0x7b)) {
      uVar1 = param_1 - 0x20;
    }
  }
  else {
    if ((int)param_1 < 0x100) {
      if (_DAT_10009724 < 2) {
        uVar2 = *(byte *)(_DAT_10009518 + param_1 * 2) & 2;
      }
      else {
        uVar2 = FUN_014c4530(param_1,2);
      }
      if (uVar2 == 0) {
        return uVar1;
      }
    }
    if ((*(byte *)(_DAT_10009518 + 1 + ((int)uVar1 >> 8 & 0xffU) * 2) & 0x80) == 0) {
      param_1 = CONCAT31((int3)(param_1 >> 8),(char)uVar1) & 0xffff00ff;
      uVar4 = 1;
    }
    else {
      uVar2 = param_1 >> 0x10;
      param_1._0_2_ = CONCAT11((char)uVar1,(char)(uVar1 >> 8));
      param_1 = CONCAT22((short)uVar2,(undefined2)param_1) & 0xff00ffff;
      uVar4 = 2;
    }
    iVar3 = FUN_014c4054(_DAT_10009c54,0x200,&param_1,uVar4,&uStack_8,3,0,1);
    if (iVar3 != 0) {
      if (iVar3 == 1) {
        uVar1 = uStack_8 & 0xff;
      }
      else {
        uVar1 = uStack_8 & 0xffff;
      }
    }
  }
  return uVar1;
}

