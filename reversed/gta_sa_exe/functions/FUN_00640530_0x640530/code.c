/*
 * Decompiled function
 * Entry address: 0x640530
 * Signature: undefined FUN_00640530(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0063e040 @ 0x63e040 | (global)
 * CALLEE: FUN_0063a890 @ 0x63a890 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

void FUN_00640530(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  
  if (((*(char *)(in_ECX + 0x28) == '\0') && (*(int *)(in_ECX + 0x50) != 0)) &&
     ((*(uint *)(*(int *)(in_ECX + 0x50) + 0x46c) & 0x100) == 0)) {
    cVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,1,0);
    if (cVar1 != '\0') {
      FUN_0063e040(200,0);
      return;
    }
  }
  FUN_0063a890(param_1);
  return;
}

