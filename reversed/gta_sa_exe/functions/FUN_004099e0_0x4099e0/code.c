/*
 * Decompiled function
 * Entry address: 0x4099e0
 * Signature: undefined FUN_004099e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00536bc0 @ 0x536bc0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * TYPE: int * | int
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_004099e0(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  short sVar3;
  char cVar4;
  int iVar5;
  
  piVar1 = (int *)*param_1;
  sVar3 = DAT_00b7cd78;
  do {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    piVar2 = (int *)*piVar1;
    piVar1 = (int *)piVar1[1];
  } while ((((((short)piVar2[0xb] == sVar3) ||
             (*(short *)(piVar2 + 0xb) = sVar3, sVar3 = DAT_00b7cd78, (piVar2[7] & 0x2400U) != 0))
            || (piVar2[6] == 0)) ||
           ((cVar4 = FUN_00536bc0(), sVar3 = DAT_00b7cd78, cVar4 != '\0' &&
            ((piVar2[7] & 0x20000U) == 0)))) ||
          ((iVar5 = (int)*(short *)((int)piVar2 + 0x22),
           *(short *)(&DAT_008e4cc0 + iVar5 * 0x14) == -1 ||
           (((**(code **)(*piVar2 + 0x20))(), sVar3 = DAT_00b7cd78,
            *(short *)((&DAT_00a9b0c8)[iVar5] + 8) != 0 ||
            (FUN_004089a0(iVar5), sVar3 = DAT_00b7cd78, param_2 <= DAT_008e4cb4))))));
  return 1;
}

