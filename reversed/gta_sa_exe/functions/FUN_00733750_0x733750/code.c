/*
 * Decompiled function
 * Entry address: 0x733750
 * Signature: undefined FUN_00733750(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_00733750(int param_1,int *param_2)

{
  char cVar1;
  
  *(int **)(DAT_008d6090 + *(int *)(param_1 + 4)) = param_2;
  cVar1 = (**(code **)(*param_2 + 0x10))();
  if (cVar1 == '\x06') {
    if ((param_2[0xf] != 6) && (param_2[0xf] != 8)) {
      *(code **)(DAT_008d6094 + param_1) = FUN_007336f0;
      return;
    }
    *(undefined1 **)(DAT_008d6094 + param_1) = &LAB_00732ab0;
  }
  return;
}

