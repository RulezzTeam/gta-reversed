/*
 * Decompiled function
 * Entry address: 0x4094b0
 * Signature: undefined FUN_004094b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 */

void FUN_004094b0(uint param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  piVar2 = DAT_00b74498;
  iVar5 = DAT_00b74498[2];
  if (iVar5 != 0) {
    iVar4 = iVar5 * 0x38;
    do {
      iVar1 = iVar5 + -1;
      iVar5 = iVar5 + -1;
      iVar4 = iVar4 + -0x38;
      if (((((-1 < *(char *)(iVar1 + piVar2[1])) &&
            (piVar3 = (int *)(*piVar2 + iVar4), piVar3 != (int *)0x0)) && (piVar3[6] != 0)) &&
          ((*(byte *)((int)piVar3 + 0x2f) != param_1 && (*(byte *)((int)piVar3 + 0x2f) != 0xd)))) &&
         ((piVar3[7] & 0x2100U) == 0)) {
        (**(code **)(*piVar3 + 0x20))();
      }
    } while (iVar5 != 0);
  }
  piVar2 = DAT_00b7449c;
  iVar5 = DAT_00b7449c[2];
  if (iVar5 != 0) {
    iVar4 = iVar5 * 0x19c;
    do {
      iVar1 = iVar5 + -1;
      iVar5 = iVar5 + -1;
      iVar4 = iVar4 + -0x19c;
      if ((((-1 < *(char *)(iVar1 + piVar2[1])) &&
           (piVar3 = (int *)(*piVar2 + iVar4), piVar3 != (int *)0x0)) &&
          ((piVar3[6] != 0 &&
           (((*(byte *)((int)piVar3 + 0x2f) != param_1 && (*(byte *)((int)piVar3 + 0x2f) != 0xd)) &&
            ((piVar3[7] & 0x2000U) == 0)))))) && ((char)piVar3[0x4f] == '\x01')) {
        (**(code **)(*piVar3 + 0x20))();
      }
    } while (iVar5 != 0);
  }
  piVar2 = DAT_00b744a0;
  iVar5 = DAT_00b744a0[2];
  if (iVar5 != 0) {
    iVar4 = iVar5 * 0x38;
    do {
      iVar1 = iVar5 + -1;
      iVar5 = iVar5 + -1;
      iVar4 = iVar4 + -0x38;
      if ((((-1 < *(char *)(iVar1 + piVar2[1])) &&
           (piVar3 = (int *)(*piVar2 + iVar4), piVar3 != (int *)0x0)) &&
          ((piVar3[6] != 0 &&
           ((*(byte *)((int)piVar3 + 0x2f) != param_1 && (*(byte *)((int)piVar3 + 0x2f) != 0xd))))))
         && ((piVar3[7] & 0x2000U) == 0)) {
        (**(code **)(*piVar3 + 0x20))();
      }
    } while (iVar5 != 0);
  }
  return;
}

