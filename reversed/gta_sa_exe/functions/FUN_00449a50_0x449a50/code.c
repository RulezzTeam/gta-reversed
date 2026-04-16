/*
 * Decompiled function
 * Entry address: 0x449a50
 * Signature: undefined FUN_00449a50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00448740 @ 0x448740 | (global)
 * CALLEE: FUN_00449050 @ 0x449050 | (global)
 * CALLEE: FUN_00449760 @ 0x449760 | (global)
 * CALLEE: FUN_0056e860 @ 0x56e860 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined2 * | undefined2
 */

void FUN_00449a50(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  
  puVar3 = (undefined2 *)(param_1 + 0x12);
  iVar6 = 4;
  do {
    *puVar3 = 0;
    piVar1 = DAT_00b74494;
    puVar3 = puVar3 + 0x20;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  iVar6 = DAT_00b74494[2];
  iVar7 = 0;
  if (iVar6 != 0) {
    iVar8 = iVar6 * 0xa18;
    do {
      iVar5 = iVar6 + -1;
      iVar6 = iVar6 + -1;
      iVar8 = iVar8 + -0xa18;
      if ((-1 < *(char *)(iVar5 + piVar1[1])) &&
         (puVar9 = (undefined4 *)(*piVar1 + iVar8), puVar9 != (undefined4 *)0x0)) {
        if (puVar9[5] == 0) {
          puVar4 = puVar9 + 1;
        }
        else {
          puVar4 = (undefined4 *)(puVar9[5] + 0x30);
        }
        cVar2 = FUN_00448740(*puVar4,puVar4[1],puVar4[2]);
        if ((cVar2 != '\0') && (*(char *)(puVar9 + 0x129) != '\x02')) {
          iVar5 = param_2;
          if (3 < param_2) {
            iVar5 = 4;
          }
          if ((iVar7 < iVar5) && (cVar2 = FUN_00449050(puVar9,0x3f800000), cVar2 == '\0')) {
            FUN_00449760(puVar9);
            iVar7 = iVar7 + 1;
          }
          FUN_0056e860(puVar9);
          FUN_00563280(puVar9);
          (**(code **)*puVar9)(1);
        }
      }
    } while (iVar6 != 0);
    if (3 < iVar7) {
      return;
    }
  }
  puVar3 = (undefined2 *)(iVar7 * 0x40 + 0x12 + param_1);
  iVar7 = 4 - iVar7;
  do {
    *puVar3 = 0;
    puVar3 = puVar3 + 0x20;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  return;
}

