/*
 * Decompiled function
 * Entry address: 0x4cb560
 * Signature: undefined FUN_004cb560(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

void FUN_004cb560(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int unaff_ESI;
  
  piVar3 = (int *)0x0;
  piVar1 = DAT_00b4e9fc;
  if (DAT_00b4e9fc != (int *)0x0) {
    while (piVar2 = piVar1, *piVar2 != unaff_ESI) {
      piVar1 = (int *)piVar2[1];
      piVar3 = piVar2;
      if ((int *)piVar2[1] == (int *)0x0) {
        return;
      }
    }
    if (piVar3 == (int *)0x0) {
      if (DAT_00b4e9fc == piVar2) {
        DAT_00b4e9fc = (int *)piVar2[1];
      }
    }
    else {
      piVar3[1] = piVar2[1];
    }
    (**(code **)(DAT_00c97b24 + 0x148))(DAT_00b4ea00,piVar2);
  }
  return;
}

