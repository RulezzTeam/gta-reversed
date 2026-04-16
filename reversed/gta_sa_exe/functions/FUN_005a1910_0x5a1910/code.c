/*
 * Decompiled function
 * Entry address: 0x5a1910
 * Signature: undefined FUN_005a1910(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_005a1910(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  piVar2 = DAT_00b7449c;
  iVar1 = DAT_00b7449c[2];
  iVar5 = 0;
  if (0 < iVar1) {
    iVar3 = 0;
    do {
      if (((-1 < *(char *)(iVar5 + piVar2[1])) &&
          (puVar4 = (undefined4 *)(*piVar2 + iVar3), puVar4 != (undefined4 *)0x0)) &&
         ((*(char *)(puVar4 + 0x4f) == '\x02' || (*(char *)(puVar4 + 0x4f) == '\x06')))) {
        FUN_00563280(puVar4);
        (**(code **)*puVar4)(1);
      }
      iVar5 = iVar5 + 1;
      iVar3 = iVar3 + 0x19c;
    } while (iVar5 < iVar1);
  }
  return;
}

