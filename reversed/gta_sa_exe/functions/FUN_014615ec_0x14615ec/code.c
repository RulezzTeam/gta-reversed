/*
 * Decompiled function
 * Entry address: 0x14615ec
 * Signature: undefined FUN_014615ec(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 */

int FUN_014615ec(undefined1 param_1)

{
  int iVar1;
  int *in_ECX;
  undefined4 uStack_8;
  
  uStack_8 = 0;
  iVar1 = (**(code **)(*in_ECX + 0x50))(param_1,&uStack_8);
  if (iVar1 == 0) {
    (**(code **)(*in_ECX + 0x14))(uStack_8);
    iVar1 = 0;
  }
  return iVar1;
}

