/*
 * Decompiled function
 * Entry address: 0x6f6aa0
 * Signature: undefined FUN_006f6aa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: bool | bool
 */

void FUN_006f6aa0(void)

{
  int *piVar1;
  char *pcVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  
  piVar4 = DAT_00b74494;
  iVar8 = DAT_00b74494[2];
  if (iVar8 != 0) {
    iVar5 = iVar8 * 0xa18;
    do {
      pcVar2 = (char *)(piVar4[1] + -1 + iVar8);
      iVar8 = iVar8 + -1;
      iVar5 = iVar5 + -0xa18;
      if (((-1 < *pcVar2) && (puVar9 = (undefined4 *)(*piVar4 + iVar5), puVar9 != (undefined4 *)0x0)
          ) && (puVar9[0x164] == 6)) {
        bVar3 = false;
        puVar7 = puVar9;
        do {
          puVar6 = (undefined4 *)FUN_0056e0d0(0xffffffff,0);
          if (puVar7 == puVar6) {
            bVar3 = true;
          }
          puVar7 = (undefined4 *)puVar7[0x174];
          puVar6 = puVar9;
        } while (puVar7 != (undefined4 *)0x0);
        do {
          puVar7 = (undefined4 *)FUN_0056e0d0(0xffffffff,0);
          if (puVar6 == puVar7) {
            bVar3 = true;
          }
          piVar1 = puVar6 + 0x175;
          puVar6 = (undefined4 *)*piVar1;
        } while ((undefined4 *)*piVar1 != (undefined4 *)0x0);
        if (!bVar3) {
          FUN_00563280(puVar9);
          (**(code **)*puVar9)(1);
        }
      }
    } while (iVar8 != 0);
  }
  return;
}

