/*
 * Decompiled function
 * Entry address: 0x4093b0
 * Signature: undefined FUN_004093b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * TYPE: int | int
 */

void FUN_004093b0(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  piVar2 = DAT_00b74498;
  iVar5 = DAT_00b74498[2];
  if (iVar5 != 0) {
    iVar3 = iVar5 * 0x38;
    do {
      iVar1 = iVar5 + -1;
      iVar5 = iVar5 + -1;
      iVar3 = iVar3 + -0x38;
      if ((((-1 < *(char *)(iVar1 + piVar2[1])) &&
           (piVar4 = (int *)(*piVar2 + iVar3), piVar4 != (int *)0x0)) && ((piVar4[7] & 0x100U) != 0)
          ) && ((iVar1 = (&DAT_00a9b0c8)[*(short *)((int)piVar4 + 0x22)], (piVar4[7] & 0x2000U) == 0
                && ((**(code **)(*piVar4 + 0x20))(), *(short *)(iVar1 + 8) == 0)))) {
        FUN_004089a0((int)*(short *)((int)piVar4 + 0x22));
      }
    } while (iVar5 != 0);
  }
  return;
}

