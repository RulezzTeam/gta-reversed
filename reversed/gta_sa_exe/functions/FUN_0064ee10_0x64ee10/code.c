/*
 * Decompiled function
 * Entry address: 0x64ee10
 * Signature: undefined FUN_0064ee10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

undefined4 FUN_0064ee10(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x94))(param_2);
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(*param_1 + 0x8c))(param_2);
    if (cVar1 == '\0') {
      return 1;
    }
  }
  return 0;
}

