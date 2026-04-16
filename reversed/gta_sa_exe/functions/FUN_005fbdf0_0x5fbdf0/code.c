/*
 * Decompiled function
 * Entry address: 0x5fbdf0
 * Signature: undefined FUN_005fbdf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005faa50 @ 0x5faa50 | (global)
 * CALLEE: FUN_005fa130 @ 0x5fa130 | (global)
 * CALLEE: FUN_005fb590 @ 0x5fb590 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 */

undefined4 FUN_005fbdf0(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *(int *)(param_1 + 0x14);
  uVar3 = 0;
  if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0x36) & 7) == 3)) {
    sVar1 = *(short *)(param_1 + 0xe);
    if (sVar1 == 0x5de) {
      uVar3 = FUN_005fb590(param_2,iVar2,param_3,0);
    }
    else {
      if (sVar1 == 0x5e1) {
        uVar3 = FUN_005fa130(param_2,iVar2,param_3,0);
        return uVar3;
      }
      if (sVar1 == 0x5e6) {
        uVar3 = FUN_005faa50(param_1,param_2,param_3);
        return uVar3;
      }
    }
  }
  return uVar3;
}

