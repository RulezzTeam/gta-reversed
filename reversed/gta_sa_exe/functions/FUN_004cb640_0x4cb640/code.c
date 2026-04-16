/*
 * Decompiled function
 * Entry address: 0x4cb640
 * Signature: undefined FUN_004cb640(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 */

void FUN_004cb640(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = DAT_00b4e9fc;
  while (piVar3 != (int *)0x0) {
    piVar2 = (int *)*piVar3;
    piVar3 = (int *)piVar3[1];
    piVar1 = (int *)(DAT_00b4e9e0 + (int)piVar2);
    if ((int *)*piVar2 == piVar2) {
      switch((char)piVar2[8]) {
      case '\0':
      case '\x04':
        piVar2 = (int *)*piVar1;
        if (((piVar2 != (int *)0x0) && (0x45 < piVar1[6])) && (piVar1[6] < 0x51)) {
          (**(code **)(*piVar2 + 8))(piVar2);
          *piVar1 = 0;
        }
        break;
      case '\x01':
        piVar2 = (int *)*piVar1;
        if ((piVar2 != (int *)0x0) && (piVar2 != DAT_00c97c2c)) {
          (**(code **)(*piVar2 + 8))(piVar2);
          *piVar1 = 0;
        }
        break;
      case '\x02':
        piVar1 = (int *)piVar1[7];
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 8))(piVar1);
        }
        break;
      case '\x05':
        piVar2 = (int *)*piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2);
          *piVar1 = 0;
        }
      }
    }
  }
  return;
}

