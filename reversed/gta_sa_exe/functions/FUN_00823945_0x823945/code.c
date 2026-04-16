/*
 * Decompiled function
 * Entry address: 0x823945
 * Signature: undefined FUN_00823945(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0082aae2 @ 0x82aae2 | (global)
 * CALLEE: FUN_0082bb1e @ 0x82bb1e | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

uint FUN_00823945(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_8;
  
  uVar1 = param_2;
  iVar4 = param_1;
  if ((*(int *)(param_1 + 0x14) == 0) || ((*(int *)(param_1 + 0x24) != 0 && (param_2 < 0x80)))) {
    if ((0x60 < (int)param_2) && ((int)param_2 < 0x7b)) {
      return param_2 - 0x20;
    }
  }
  else {
    if (param_2 < 0x100) {
      if (*(int *)(param_1 + 0x28) < 2) {
        uVar2 = *(byte *)(*(int *)(param_1 + 0x48) + param_2 * 2) & 2;
      }
      else {
        uVar2 = FUN_0082aae2(param_1,param_2,2);
      }
      if (uVar2 == 0) {
        return uVar1;
      }
    }
    if ((*(byte *)(*(int *)(iVar4 + 0x48) + 1 + ((int)uVar1 >> 8 & 0xffU) * 2) & 0x80) == 0) {
      param_1 = CONCAT31((int3)(param_1 >> 8),(char)uVar1) & 0xffff00ff;
      uVar3 = 1;
    }
    else {
      uVar2 = param_1 >> 0x10;
      param_1._0_2_ = CONCAT11((char)uVar1,(char)(uVar1 >> 8));
      param_1 = CONCAT22((short)uVar2,(undefined2)param_1) & 0xff00ffff;
      uVar3 = 2;
    }
    iVar4 = FUN_0082bb1e(*(undefined4 *)(iVar4 + 0x14),0x200,&param_1,uVar3,&uStack_8,3,
                         *(undefined4 *)(iVar4 + 4),1);
    if (iVar4 != 0) {
      if (iVar4 != 1) {
        return (uint)CONCAT11((undefined1)uStack_8,uStack_8._1_1_);
      }
      return uStack_8 & 0xff;
    }
  }
  return uVar1;
}

