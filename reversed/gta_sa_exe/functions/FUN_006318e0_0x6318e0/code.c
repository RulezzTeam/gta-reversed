/*
 * Decompiled function
 * Entry address: 0x6318e0
 * Signature: undefined FUN_006318e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0049d400 @ 0x49d400 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_006318e0(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_0049d400();
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,0,0);
    if (cVar1 != '\0') {
      return 0;
    }
  }
  return *(undefined4 *)(in_ECX + 8);
}

