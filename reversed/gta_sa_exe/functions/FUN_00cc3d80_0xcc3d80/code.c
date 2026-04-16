/*
 * Decompiled function
 * Entry address: 0xcc3d80
 * Signature: undefined FUN_00cc3d80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01139b18 @ 0x1139b00 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_00cc3d80(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_8;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    iVar2 = thunk_FUN_01139b18(param_1,4,4,&uStack_8);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
      }
      *param_1 = param_2;
      iVar2 = thunk_FUN_01139b18(param_1,4,uStack_8,&uStack_8);
      if (iVar2 == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = 1;
      }
    }
  }
  return uVar1;
}

