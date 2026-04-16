/*
 * Decompiled function
 * Entry address: 0x74e9e0
 * Signature: undefined FUN_0074e9e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 */

void FUN_0074e9e0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)0x0;
  piVar1 = DAT_00c92520;
  if (DAT_00c92520 != (int *)0x0) {
    while (piVar2 = piVar1, *piVar2 != param_1) {
      piVar1 = (int *)piVar2[1];
      piVar3 = piVar2;
      if ((int *)piVar2[1] == (int *)0x0) {
        return;
      }
    }
    if (piVar2 == DAT_00c92520) {
      DAT_00c92520 = (int *)piVar2[1];
    }
    else {
      piVar3[1] = piVar2[1];
    }
    *piVar2 = 0;
    (**(code **)(DAT_00c97b24 + 0x148))(DAT_00c92524,piVar2);
  }
  return;
}

