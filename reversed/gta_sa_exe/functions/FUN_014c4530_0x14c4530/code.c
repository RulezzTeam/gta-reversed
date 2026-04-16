/*
 * Decompiled function
 * Entry address: 0x14c4530
 * Signature: undefined FUN_014c4530(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014c42a3 @ 0x14c42a3 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_014c4530(int param_1,uint param_2)

{
  int iVar1;
  undefined4 in_ECX;
  undefined4 uVar2;
  undefined4 uStack_8;
  
  if (param_1 + 1U < 0x101) {
    param_1._2_2_ = *(ushort *)(_DAT_10009518 + param_1 * 2);
  }
  else {
    if ((*(byte *)(_DAT_10009518 + 1 + (param_1 >> 8 & 0xffU) * 2) & 0x80) == 0) {
      uStack_8 = CONCAT31((int3)((uint)in_ECX >> 8),(char)param_1) & 0xffff00ff;
      uVar2 = 1;
    }
    else {
      uStack_8._0_2_ = CONCAT11((char)param_1,(char)((uint)param_1 >> 8));
      uStack_8 = CONCAT22((short)((uint)in_ECX >> 0x10),(undefined2)uStack_8) & 0xff00ffff;
      uVar2 = 2;
    }
    iVar1 = FUN_014c42a3(1,&uStack_8,uVar2,(int)&param_1 + 2,0,0,1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return param_1._2_2_ & param_2;
}

