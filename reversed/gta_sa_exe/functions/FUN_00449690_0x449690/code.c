/*
 * Decompiled function
 * Entry address: 0x449690
 * Signature: undefined FUN_00449690(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00448ee0 @ 0x448ee0 | (global)
 * CALLEE: FUN_00448740 @ 0x448740 | (global)
 * CALLEE: FUN_006d1180 @ 0x6d1180 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 */

void FUN_00449690(void)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  
  piVar2 = DAT_00b74494;
  iVar7 = DAT_00b74494[2];
  if (iVar7 == 0) {
    return;
  }
  iVar5 = iVar7 * 0xa18;
  do {
    iVar1 = iVar7 + -1;
    iVar7 = iVar7 + -1;
    iVar5 = iVar5 + -0xa18;
    if (((-1 < *(char *)(iVar1 + piVar2[1])) &&
        (puVar6 = (undefined4 *)(*piVar2 + iVar5), puVar6 != (undefined4 *)0x0)) &&
       (cVar3 = FUN_00448ee0(puVar6), cVar3 != '\0')) {
      if (puVar6[5] == 0) {
        puVar4 = puVar6 + 1;
      }
      else {
        puVar4 = (undefined4 *)(puVar6[5] + 0x30);
      }
      cVar3 = FUN_00448740(*puVar4,puVar4[1],puVar4[2]);
      if (((cVar3 == '\0') && ((*(byte *)(puVar6 + 0x10a) & 8) == 0)) &&
         (cVar3 = FUN_006d1180(), cVar3 != '\0')) {
        FUN_00563280(puVar6);
        (**(code **)*puVar6)(1);
        return;
      }
    }
    if (iVar7 == 0) {
      return;
    }
  } while( true );
}

