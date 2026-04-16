/*
 * Decompiled function
 * Entry address: 0x80cd10
 * Signature: undefined FUN_0080cd10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008026e0 @ 0x8026e0 | (global)
 * CALLEE: FUN_008027a0 @ 0x8027a0 | (global)
 * CALLEE: FUN_00802740 @ 0x802740 | (global)
 * CALLEE: FUN_00802860 @ 0x802860 | (global)
 * CALLEE: FUN_00803950 @ 0x803950 | (global)
 * CALLEE: FUN_0080c600 @ 0x80c600 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_0080cd10(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_008026e0(param_2,param_3,0x20);
  if (iVar1 != 0) {
    iVar2 = FUN_008027a0(iVar1);
    if (iVar2 == 0) {
      FUN_00802740(iVar1);
      return 0;
    }
    if (*(int *)(param_1 + 0xc) == 0x20) {
      iVar2 = FUN_0080c600(iVar1,param_1);
      if (iVar2 != 0) {
        return iVar1;
      }
    }
    else {
      iVar2 = FUN_008026e0(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),0x20);
      if (iVar2 != 0) {
        iVar3 = FUN_008027a0(iVar2);
        if (iVar3 == 0) {
          FUN_00802740(iVar2);
          FUN_00802860(iVar1);
          FUN_00802740(iVar1);
          return 0;
        }
        FUN_00803950(iVar2,param_1);
        iVar3 = FUN_0080c600(iVar1,iVar2);
        if (iVar3 != 0) {
          FUN_00802860(iVar2);
          FUN_00802740(iVar2);
          return iVar1;
        }
        FUN_00802860(iVar2);
        FUN_00802740(iVar2);
        FUN_00802860(iVar1);
        FUN_00802740(iVar1);
        return 0;
      }
    }
    FUN_00802860(iVar1);
    FUN_00802740(iVar1);
  }
  return 0;
}

