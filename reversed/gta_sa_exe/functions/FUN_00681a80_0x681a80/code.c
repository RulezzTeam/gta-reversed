/*
 * Decompiled function
 * Entry address: 0x681a80
 * Signature: undefined FUN_00681a80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00681a30 @ 0x681a30 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_00681a80(int *param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int in_ECX;
  
  if (param_1 != (int *)0x0) {
    while (cVar1 = (**(code **)(*param_1 + 0xc))(), cVar1 == '\0') {
      piVar2 = (int *)(**(code **)(*param_1 + 8))();
      piVar3 = (int *)(**(code **)(*param_1 + 0x28))(*(undefined4 *)(in_ECX + 0x2c));
      if (piVar2 != piVar3) {
        (**(code **)(*piVar2 + 0x18))(*(undefined4 *)(in_ECX + 0x2c),1,0);
        (**(code **)(*param_1 + 0x1c))(piVar3);
        FUN_00681a30(piVar3);
        return;
      }
      param_1 = (int *)(**(code **)(*param_1 + 8))();
      if (param_1 == (int *)0x0) {
        return;
      }
    }
  }
  return;
}

