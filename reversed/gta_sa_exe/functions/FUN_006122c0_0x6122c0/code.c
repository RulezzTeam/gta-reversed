/*
 * Decompiled function
 * Entry address: 0x6122c0
 * Signature: undefined FUN_006122c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df100 @ 0x5df100 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 */

void FUN_006122c0(void)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  piVar2 = DAT_00b74490;
  iVar6 = DAT_00b74490[2];
  if (iVar6 != 0) {
    iVar4 = iVar6 * 0x7c4;
    do {
      iVar1 = iVar6 + -1;
      iVar6 = iVar6 + -1;
      iVar4 = iVar4 + -0x7c4;
      if (((-1 < *(char *)(iVar1 + piVar2[1])) &&
          (puVar5 = (undefined4 *)(*piVar2 + iVar4), puVar5 != (undefined4 *)0x0)) &&
         (cVar3 = FUN_005df100(), cVar3 != '\0')) {
        FUN_00563280(puVar5);
        (**(code **)*puVar5)(1);
      }
    } while (iVar6 != 0);
  }
  return;
}

