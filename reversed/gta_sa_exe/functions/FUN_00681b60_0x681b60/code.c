/*
 * Decompiled function
 * Entry address: 0x681b60
 * Signature: undefined FUN_00681b60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00681a30 @ 0x681a30 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 */

void FUN_00681b60(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x14 + param_2 * 4);
  if (puVar1 != param_1) {
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
    *(undefined4 **)(in_ECX + 0x14 + param_2 * 4) = param_1;
    FUN_00681a30(param_1);
    piVar4 = *(int **)(in_ECX + 0x14 + param_2 * 4);
    if (piVar4 != (int *)0x0) {
      do {
        piVar3 = piVar4;
        piVar4 = (int *)(**(code **)(*piVar3 + 8))();
      } while (piVar4 != (int *)0x0);
      cVar2 = (**(code **)(*piVar3 + 0xc))();
      if (cVar2 == '\0') {
        puVar1 = *(undefined4 **)(in_ECX + 0x14 + param_2 * 4);
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(1);
        }
        *(undefined4 *)(in_ECX + 0x14 + param_2 * 4) = 0;
      }
    }
  }
  return;
}

