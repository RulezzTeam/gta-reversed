/*
 * Decompiled function
 * Entry address: 0x681a30
 * Signature: undefined FUN_00681a30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00681920 @ 0x681920 | (global)
 * TYPE: char | char
 * TYPE: int * | int
 */

void FUN_00681a30(int *param_1)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  
  if (param_1 != (int *)0x0) {
    while (cVar1 = (**(code **)(*param_1 + 0xc))(), cVar1 == '\0') {
      piVar2 = (int *)(**(code **)(*param_1 + 0x24))(*(undefined4 *)(in_ECX + 0x2c));
      if (piVar2 == (int *)0x0) {
        FUN_00681920(param_1[1]);
        return;
      }
      (**(code **)(*param_1 + 0x1c))(piVar2);
      param_1 = piVar2;
    }
  }
  return;
}

