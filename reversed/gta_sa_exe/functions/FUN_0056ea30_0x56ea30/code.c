/*
 * Decompiled function
 * Entry address: 0x56ea30
 * Signature: undefined FUN_0056ea30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01562160 @ 0x45ae80 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_0056ea30(undefined4 param_1)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0xb0) != 0) && ((*(uint *)(*(int *)(in_ECX + 0xb0) + 0x1c) & 0x800) == 0))
  {
    thunk_FUN_01562160(param_1);
    if ((char)param_1 != '\0') {
      (**(code **)(**(int **)(in_ECX + 0xb0) + 0xa4))((&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100],0);
    }
  }
  return;
}

