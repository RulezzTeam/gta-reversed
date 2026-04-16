/*
 * Decompiled function
 * Entry address: 0x5fc070
 * Signature: undefined FUN_005fc070(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005fb590 @ 0x5fb590 | (global)
 * CALLEE: FUN_005fb670 @ 0x5fb670 | (global)
 * CALLEE: FUN_005fa130 @ 0x5fa130 | (global)
 * CALLEE: FUN_005faa50 @ 0x5faa50 | (global)
 * CALLEE: FUN_005f7a00 @ 0x5f7a00 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_005fc070(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x18);
  uVar2 = 0;
  if ((iVar1 != 0) && ((*(byte *)(iVar1 + 0x36) & 7) == 3)) {
    switch(*(undefined2 *)(param_1 + 0xe)) {
    case 0x5de:
      uVar2 = FUN_005fb590(param_2,iVar1,param_3,1);
      return uVar2;
    case 0x5df:
      uVar2 = FUN_005fb670(param_2,iVar1,param_3,1);
      return uVar2;
    case 0x5e1:
      uVar2 = FUN_005fa130(param_2,iVar1,param_3,1);
      return uVar2;
    case 0x5e6:
      uVar2 = FUN_005faa50(param_1,param_2,param_3);
      return uVar2;
    case 0x5ec:
      uVar2 = FUN_005f7a00(param_2,iVar1,param_3);
    }
  }
  return uVar2;
}

