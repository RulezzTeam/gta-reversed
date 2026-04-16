/*
 * Decompiled function
 * Entry address: 0x64ed90
 * Signature: undefined FUN_0064ed90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0064ed90(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x7c))(param_2);
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(*param_1 + 0x84))(param_2);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}

