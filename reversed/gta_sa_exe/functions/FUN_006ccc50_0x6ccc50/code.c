/*
 * Decompiled function
 * Entry address: 0x6ccc50
 * Signature: undefined FUN_006ccc50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 */

void FUN_006ccc50(char param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  piVar2 = DAT_00b74494;
  if (DAT_008d33bc == '\0') {
    DAT_008d33bc = param_1;
    return;
  }
  if ((param_1 == '\0') && (iVar5 = DAT_00b74494[2], iVar5 != 0)) {
    iVar3 = iVar5 * 0xa18;
    do {
      iVar1 = iVar5 + -1;
      iVar5 = iVar5 + -1;
      iVar3 = iVar3 + -0xa18;
      if ((((-1 < *(char *)(iVar1 + piVar2[1])) &&
           (puVar4 = (undefined4 *)(*piVar2 + iVar3), puVar4 != (undefined4 *)0x0)) &&
          ((puVar4[0x165] == 3 || (puVar4[0x165] == 4)))) && (*(char *)(puVar4 + 0x129) == '\x01'))
      {
        FUN_00563280(puVar4);
        (**(code **)*puVar4)(1);
      }
    } while (iVar5 != 0);
  }
  DAT_008d33bc = param_1;
  return;
}

