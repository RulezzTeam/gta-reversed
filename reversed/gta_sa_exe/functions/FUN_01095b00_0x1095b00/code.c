/*
 * Decompiled function
 * Entry address: 0x1095b00
 * Signature: undefined FUN_01095b00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01095040 @ 0x1095040 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 */

undefined4 FUN_01095b00(undefined1 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_01095040(param_1);
  if (iVar1 < 0) {
    uVar2 = 3;
  }
  else {
    *param_2 = iVar1;
    uVar2 = 0;
  }
  return uVar2;
}

