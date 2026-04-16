/*
 * Decompiled function
 * Entry address: 0x6f6a20
 * Signature: undefined FUN_006f6a20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_006f6a20(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  piVar2 = DAT_00b74494;
  iVar6 = DAT_00b74494[2];
  if (iVar6 != 0) {
    iVar4 = iVar6 * 0xa18;
    do {
      iVar1 = iVar6 + -1;
      iVar6 = iVar6 + -1;
      iVar4 = iVar4 + -0xa18;
      if ((((-1 < *(char *)(iVar1 + piVar2[1])) &&
           (puVar5 = (undefined4 *)(*piVar2 + iVar4), puVar5 != (undefined4 *)0x0)) &&
          (puVar5[0x164] == 6)) &&
         ((puVar3 = (undefined4 *)FUN_0056e0d0(0xffffffff,0), puVar5 != puVar3 &&
          ((*(byte *)(puVar5 + 0x16e) & 0x20) != 0)))) {
        FUN_00563280(puVar5);
        (**(code **)*puVar5)(1);
      }
    } while (iVar6 != 0);
  }
  return;
}

