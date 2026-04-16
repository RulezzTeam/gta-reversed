/*
 * Decompiled function
 * Entry address: 0x8020f0
 * Signature: undefined FUN_008020f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: byte * | byte
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008020f0(void)

{
  byte *pbVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  piVar4 = DAT_00c9a604;
  piVar5 = DAT_00c9a634;
  while (DAT_00c9a604 = piVar4, DAT_00c9a634 = piVar5, (int **)piVar4 != &DAT_00c9a604) {
    piVar3 = piVar4 + -7;
    piVar5 = piVar4 + -3;
    *(int *)piVar4[1] = *piVar4;
    *(int *)(*piVar4 + 4) = piVar4[1];
    piVar2 = (int *)*piVar5;
    while (piVar2 != piVar5) {
      *(int *)piVar2[1] = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
      (**(code **)(DAT_00c97b24 + 0x138))(piVar2);
      piVar2 = (int *)*piVar5;
    }
    pbVar1 = (byte *)(piVar4 + -1);
    piVar4 = DAT_00c9a604;
    piVar5 = DAT_00c9a634;
    if ((*pbVar1 & 1) == 0) {
      if ((DAT_00c9a634 == piVar3) || (DAT_00c9a634 == (int *)0x0)) {
        (**(code **)(DAT_00c97b24 + 0x138))(piVar3);
        piVar4 = DAT_00c9a604;
        piVar5 = DAT_00c9a634;
      }
      else {
        (**(code **)(DAT_00c97b24 + 0x148))(DAT_00c9a634,piVar3);
        piVar4 = DAT_00c9a604;
        piVar5 = DAT_00c9a634;
      }
    }
  }
  *(int *)piVar5[8] = piVar5[7];
  piVar4 = piVar5 + 4;
  *(int *)(piVar5[7] + 4) = piVar5[8];
  piVar3 = (int *)*piVar4;
  while (piVar3 != piVar4) {
    *(int *)piVar3[1] = *piVar3;
    *(int *)(*piVar3 + 4) = piVar3[1];
    (**(code **)(DAT_00c97b24 + 0x138))(piVar3);
    piVar3 = (int *)*piVar4;
  }
  if ((*(byte *)(piVar5 + 6) & 1) == 0) {
    if ((DAT_00c9a634 != piVar5) && (DAT_00c9a634 != (int *)0x0)) {
      (**(code **)(DAT_00c97b24 + 0x148))(DAT_00c9a634,piVar5);
      DAT_00c9a634 = (int *)0x0;
      _DAT_00c9a630 = 0;
      return;
    }
    (**(code **)(DAT_00c97b24 + 0x138))(piVar5);
  }
  DAT_00c9a634 = (int *)0x0;
  _DAT_00c9a630 = 0;
  return;
}

