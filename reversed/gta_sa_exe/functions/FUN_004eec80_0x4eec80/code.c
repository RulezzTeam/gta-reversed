/*
 * Decompiled function
 * Entry address: 0x4eec80
 * Signature: undefined FUN_004eec80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 */

void FUN_004eec80(int *param_1,float param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int *piVar3;
  
  if (*(char *)(in_ECX + 0x814) == '\0') {
    iVar1 = 0;
    piVar3 = (int *)(in_ECX + 8);
    do {
      if ((piVar3[6] == 1) && ((int *)*piVar3 == param_1)) {
        iVar1 = in_ECX + iVar1 * 0x20;
        if (*(char *)(iVar1 + 0x1c) != '\0') {
          return;
        }
        if (param_2 == *(float *)(iVar1 + 0x10)) {
          return;
        }
        if (ABS(*(float *)(iVar1 + 0x10) - param_2) < 0.01) {
          return;
        }
        *(undefined4 *)(iVar1 + 0x20) = 2;
        break;
      }
      iVar1 = iVar1 + 1;
      piVar3 = piVar3 + 8;
    } while (iVar1 < 0x40);
  }
  iVar1 = *param_1;
  uVar2 = FUN_00821b40();
  (**(code **)(iVar1 + 0x3c))(param_1,uVar2);
  return;
}

