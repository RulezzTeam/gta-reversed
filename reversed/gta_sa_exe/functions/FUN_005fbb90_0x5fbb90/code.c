/*
 * Decompiled function
 * Entry address: 0x5fbb90
 * Signature: undefined FUN_005fbb90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005fb590 @ 0x5fb590 | (global)
 * CALLEE: FUN_005fa130 @ 0x5fa130 | (global)
 * CALLEE: FUN_005f9bd0 @ 0x5f9bd0 | (global)
 * CALLEE: FUN_005f9d50 @ 0x5f9d50 | (global)
 * CALLEE: FUN_005faa50 @ 0x5faa50 | (global)
 * CALLEE: FUN_005f7a00 @ 0x5f7a00 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_005fbb90(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = *(int *)(param_1 + 0x14);
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar3 = 0;
    piVar4 = (int *)(param_2 + 0xc);
    do {
      if (*piVar4 == iVar1) {
        return 0;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < 7);
    if (*(int *)(param_2 + 0x28) == iVar1) {
      return 0;
    }
    switch(*(undefined2 *)(param_1 + 0xe)) {
    case 0x5de:
      uVar2 = FUN_005fb590(param_2,iVar1,param_3,0);
      return uVar2;
    case 0x5e0:
      uVar2 = FUN_005f9bd0(param_2,iVar1,param_3,99999999,0);
      return uVar2;
    case 0x5e1:
      uVar2 = FUN_005fa130(param_2,iVar1,param_3,0);
      return uVar2;
    case 0x5e5:
      uVar2 = FUN_005f9d50(param_2,iVar1,param_3,1);
      break;
    case 0x5e6:
      uVar2 = FUN_005faa50(param_1,param_2,param_3);
      return uVar2;
    case 0x5ec:
      uVar2 = FUN_005f7a00();
      return uVar2;
    case 0x5ed:
      uVar2 = FUN_005f9d50(param_2,iVar1,param_3,0);
      return uVar2;
    }
  }
  return uVar2;
}

