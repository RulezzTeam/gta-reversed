/*
 * Decompiled function
 * Entry address: 0x4ac5a0
 * Signature: undefined FUN_004ac5a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00618970 @ 0x618970 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_004ac5a0(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = (**(code **)(*in_ECX + 0x28))();
  if (iVar1 != 0) {
    if ((*(byte *)(iVar1 + 0x36) & 7) == 3) {
      FUN_00618970("CEventEditableResponse",param_1,iVar1,2000,5,0,1,0x3e800000,500,3,0);
      return 1;
    }
    FUN_00618970("CEventEditableResponse",param_1,iVar1,2000,0xffffffff,0,1,0x3e800000,500,3,0);
  }
  return 1;
}

