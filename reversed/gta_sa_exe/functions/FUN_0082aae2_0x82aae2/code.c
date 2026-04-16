/*
 * Decompiled function
 * Entry address: 0x82aae2
 * Signature: undefined FUN_0082aae2(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00830fb8 @ 0x830fb8 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

uint FUN_0082aae2(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_ECX;
  uint uStack_8;
  
  if (param_2 + 1U < 0x101) {
    param_2._2_2_ = *(ushort *)(*(int *)(param_1 + 0x48) + param_2 * 2);
  }
  else {
    if ((*(byte *)(*(int *)(param_1 + 0x48) + 1 + (param_2 >> 8 & 0xffU) * 2) & 0x80) == 0) {
      uStack_8 = CONCAT31((int3)((uint)in_ECX >> 8),(char)param_2) & 0xffff00ff;
      uVar1 = 1;
    }
    else {
      uStack_8 = CONCAT31(CONCAT21((short)((uint)in_ECX >> 0x10),(char)param_2),
                          (char)((uint)param_2 >> 8)) & 0xff00ffff;
      uVar1 = 2;
    }
    iVar2 = FUN_00830fb8(1,&uStack_8,uVar1,(int)&param_2 + 2,*(undefined4 *)(param_1 + 4),
                         *(undefined4 *)(param_1 + 0x14),1);
    if (iVar2 == 0) {
      return 0;
    }
  }
  return param_2._2_2_ & param_3;
}

