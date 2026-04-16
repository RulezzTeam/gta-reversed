/*
 * Decompiled function
 * Entry address: 0x64edd0
 * Signature: undefined FUN_0064edd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0040a468 @ 0x40a468 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

undefined4 FUN_0064edd0(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = (**(code **)(*param_1 + 0x94))(param_2);
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(*param_1 + 0x84))(param_2);
    if (cVar1 == '\0') {
      uVar2 = FUN_0040a468();
      return uVar2;
    }
  }
  return 0;
}

