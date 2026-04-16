/*
 * Decompiled function
 * Entry address: 0x7764ad
 * Signature: undefined FUN_007764ad(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007850b8 @ 0x7850b8 | (global)
 * CALLEE: FUN_00784fd7 @ 0x784fd7 | (global)
 * CALLEE: FUN_00775d82 @ 0x775d82 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4
FUN_007764ad(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_8;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uStack_8 = 0;
    iVar2 = FUN_007850b8(param_3);
    if (iVar2 == 0) {
      uVar1 = 0x80004005;
    }
    else {
      uVar1 = FUN_00784fd7(iVar2);
      iVar2 = FUN_007850b8(uVar1);
      if (iVar2 == 0) {
        uVar1 = 0x8007000e;
      }
      else {
        *(ushort *)(iVar2 + 4) = *(ushort *)(iVar2 + 4) | 0x220;
        uVar1 = FUN_00775d82(param_1,param_2,uVar1,param_4,param_5,param_6,&uStack_8,param_6,param_7
                             ,0);
      }
    }
  }
  return uVar1;
}

