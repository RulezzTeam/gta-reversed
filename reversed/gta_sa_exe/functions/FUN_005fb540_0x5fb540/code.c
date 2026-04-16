/*
 * Decompiled function
 * Entry address: 0x5fb540
 * Signature: undefined FUN_005fb540(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005fa130 @ 0x5fa130 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 */

undefined4 FUN_005fb540(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x28))();
  if (((iVar1 != 0) && ((*(byte *)(iVar1 + 0x36) & 7) == 3)) &&
     (*(short *)((int)param_1 + 0xe) == 0x5e1)) {
    uVar2 = FUN_005fa130(param_2,iVar1,param_3,0);
    return uVar2;
  }
  return 0;
}

