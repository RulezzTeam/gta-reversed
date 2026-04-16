/*
 * Decompiled function
 * Entry address: 0x45ecd0
 * Signature: undefined FUN_0045ecd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056f890 @ 0x56f890 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_0045ecd0(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  
  iVar5 = 0;
  if (0 < DAT_00b74490[2]) {
    iVar2 = 0;
    piVar1 = DAT_00b74490;
    do {
      if ((-1 < *(char *)(iVar5 + piVar1[1])) &&
         (puVar3 = (undefined4 *)(*piVar1 + iVar2), puVar3 != (undefined4 *)0x0)) {
        if ((puVar3[0x11e] & 0x200000) == 0) {
          FUN_00563220(puVar3);
          piVar1 = DAT_00b74490;
        }
        else {
          if (puVar3[0x120] != 0) {
            FUN_0056f890();
          }
          FUN_00563280(puVar3);
          (**(code **)*puVar3)(1);
          piVar1 = DAT_00b74490;
        }
      }
      iVar5 = iVar5 + 1;
      iVar2 = iVar2 + 0x7c4;
    } while (iVar5 < piVar1[2]);
  }
  iVar5 = 0;
  if (0 < DAT_00b74494[2]) {
    iVar2 = 0;
    piVar1 = DAT_00b74494;
    do {
      if ((-1 < *(char *)(iVar5 + piVar1[1])) &&
         (puVar3 = (undefined4 *)(*piVar1 + iVar2), puVar3 != (undefined4 *)0x0)) {
        if ((*(byte *)((int)puVar3 + 0x42f) & 8) == 0) {
          FUN_00563220(puVar3);
          piVar1 = DAT_00b74494;
        }
        else {
          FUN_00563280();
          (**(code **)*puVar3)(1);
          piVar1 = DAT_00b74494;
        }
      }
      iVar5 = iVar5 + 1;
      iVar2 = iVar2 + 0xa18;
    } while (iVar5 < piVar1[2]);
  }
  puVar3 = DAT_0097faf8;
  puVar4 = DAT_0097faf8;
  puVar6 = &DAT_00b6f028;
  for (iVar5 = 0x35e; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar6 = puVar6 + 1;
  }
                    /* WARNING: Subroutine does not return */
  _free(puVar3);
}

